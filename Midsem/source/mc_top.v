`timescale 1ns/1ps // firstly we define the time units which are used in simulation, here 1ns is thesimulation time unit and 1ps is the simulation time precision
// we defined the module named mc_top and its main objective is to connect different parts of the cache coherence system into one complete unit/design
module mc_top #(
    parameter integer ADDR_WIDTH=32 //like we used this parameter in other module units, here also this indicates the width of the memory address signals which is 32 bits(an address is represented using 32 bits)
)(  // next we define the input and outputs of the mc_top module
    input  wire clk, // an input signal used by the entire system, it is the clock signal which synchronizes sequential logic across the connected modules 
    input  wire rst_n, //this is an active low reset signal, when it is low(0), modules that implement active-low reset will enter their reset condition
    //after we have defined the two input signals which are used by the entire system, we wll move to examine the cpu side ports
    // as we have a 2 core system, so signals will be specifc for core 0 and core 1 but they would imply the same functionality
    // below we define the signals for core 0
    input  wire cpu0_req_valid, // this signal is used to indicate that core 0 is presenting a request 
    input  wire cpu0_req_we, // this indicates whether the request from core 0 is a read request(cpu_req_we = 0) or a write request(cpu_req_we = 1)
    input  wire [ADDR_WIDTH-1:0] cpu0_req_addr, // this is the address that core 0 wants to get
    input  wire [31:0] cpu0_req_wdata, // if a write request than this is the data that core 0 wants to write
    output wire cpu0_resp_valid, // this indicates that the response is ready for the core 0 request 
    output wire [31:0] cpu0_resp_rdata, // this stores the data which is returned by the cache system to core 0
    output wire cpu0_resp_hit, //indicates whether the request hit in the L1 cache, according to that cache's implementation.
    //below we define the same signals for the core 1, like we did for the core 0
    input  wire cpu1_req_valid,
    input  wire cpu1_req_we,
    input  wire [ADDR_WIDTH-1:0] cpu1_req_addr,
    input  wire [31:0] cpu1_req_wdata,
    output wire cpu1_resp_valid,
    output wire [31:0] cpu1_resp_rdata,
    output wire cpu1_resp_hit
);
    //internal signals that connect the l1 cache core 0 to the coherence bus
    // below 5 are request signals from l1 cache 0 to bus and after those the next two are response signals defined t move from bus to the l1 cache 0
    wire m0_req_valid,m0_req_we; // m0_req_valid indicates that l1 cache 0 is issuing a request to the bus and m0_req_we tells wether this issued request is a read or a write request
    wire [1:0] m0_req_cmd; // this is a 2bit command signal sent from the l1 cache 0 to the bus 
    wire [31:0] m0_req_addr,m0_req_wdata; // m0_req_addr carries the address that l1 cache 0 wants to get, and m0_req_wdata carries the data which l1 cache 0 wants to write in case of a write request
    wire m0_resp_valid;// this signal carries the response back to l1 cache (core 0) from the bus, m0_resp_valid indixates to l1 cache 0 that a response is available
    wire [31:0] m0_resp_rdata; //this signals also carries the response back to the l1 cache from the bus and specifically it carries the returned data 
    
    //internal signals that connect the l1 cache core 1 to the coherence bus
    wire m1_req_valid,m1_req_we; // m1_req_valid indicates that l1 cache 1 is issuing a request to the bus and m1_req_we tells wether this issued request is a read or a write request
    wire [1:0] m1_req_cmd;// this is a 2bit command signal sent from the l1 cache 1 to the bus 
    wire [31:0] m1_req_addr,m1_req_wdata; // m0_req_addr carries the address that l1 cache 1 (core 1) wants to get, and m0_req_wdata carries the data which l1 cache 1 wants to write in case of a write request
    wire m1_resp_valid; // this signal carries the response back to l1 cache (core 1) from the bus, m0_resp_valid indixates to l1 cache 0 that a response is available
    wire [31:0] m1_resp_rdata; //this signals also carries the response back to the l1 cache core 1 from the bus and specifically it carries the returned data
    // internal wires from coherence bus to the shared l2 cache 
    wire l2_req_valid, l2_req_we; // these are the request valid and write enable signals, l2_req_valid indicates that the bus is presenting a request to l2 cache and l2_req_we tells whether that presented request is a read or a write request
    wire [31:0] l2_req_addr,l2_req_wdata; // l2_req_addr contains the address that l2 has to access and l2_req_wdata conatins the data to be written for a write request
    // both of these are reponse signals from l2 cache back to the requesting bus 
    wire l2_resp_valid;// this indicates that l2 has a reponse ready for the requesting bus 
    wire [31:0] l2_resp_rdata; //data which is returned by l2 afther processing the request of bus

    // next we define the internal wires which connect the shared l2 cache to the main memory, note that here a request wire is from l2 cache to the main memory and a reponse wire/signal is from main memory back to l2 cache which is shared between te core 0 and core 1
    wire mem_req_valid,mem_req_we; // these are request wires, first one indicates that l2 is issuing a request to the main memory and second one tells whether this issued request is a read or write request
    wire [31:0] mem_req_addr,mem_req_wdata; //mem_req_addr contains the memory address being accessed and mem_req_wdata carries the data which has to be written to the main memory 
    // both the below are response signals 
    wire mem_resp_valid;// this indnicates that main memory has completed the request and is returning a response
    wire [31:0] mem_resp_rdata; //returned data for a read request 
    // below we define the snoop broadcast signals, these wires carry snoop-related information from the coherence bus to the l1 caches 
    wire snoop_bus_valid;//it indicates whether a snoop event or coherence request is being broadcast on the bus, When this signal is asserted, the connected L1 caches can examine the accompanying command and address
    wire [1:0] snoop_bus_cmd; // a 2 bit signal which identifies the type of snoop command being broadcasted 
    wire [31:0] snoop_bus_addr;//32 bit signal which carries the address associated with the snoop request 
    wire [1:0] snoop_bus_owner; //a 2 bit signal which identifies the owner or requester associated with the bus transaction
    // below are the snoop response signals from the two l1 caches during the snooping
    wire s0_prov_valid, // 1 bit signal, indicating whether l1 cache 0 is providing snoop related data 
    s1_prov_valid; // 1 bit signal, indicating whether l1 cache 1 is providing snoop related data 
    wire [31:0] s0_prov_data,  //These are 32-bit signals intended to carry the data supplied by the corresponding L1 cache, s0 implies given by core 0
    s1_prov_data; // implies that it is given by core 1
    // here we instantiate l1 cache for core 0 and connect its ports to core 0 cpu signals and the coherence bus
    l1_cache #(.CACHE_ID(0)) u_l1_0 (
        .clock(clk),
        .reset_n(rst_n),
        .cpu_request_valid(cpu0_req_valid),
        .cpu_request_we(cpu0_req_we),
        .cpu_request_addr(cpu0_req_addr),
        .cpu_request_wdata(cpu0_req_wdata),
        .cpu_response_valid(cpu0_resp_valid), 
        .cpu_response_rdata(cpu0_resp_rdata),
        .cpu_response_hit(cpu0_resp_hit),
        .bus_request_valid(m0_req_valid), 
        .bus_req_cmd(m0_req_cmd),
        .bus_request_we(m0_req_we), 
        .bus_request_addr(m0_req_addr),
        .bus_request_wdata(m0_req_wdata),
        .bus_response_valid(m0_resp_valid), 
        .bus_response_rdata(m0_resp_rdata),
        .snoop_bus_valid(snoop_bus_valid), 
        .snoop_bus_cmd(snoop_bus_cmd),
        .snoop_bus_addr(snoop_bus_addr), 
        .snoop_bus_owner(snoop_bus_owner),
        .snp_provide_valid(s0_prov_valid), 
        .snp_provide_data(s0_prov_data)
    );
    // here we instantiate l1 cache for core 1 and connect its ports to core 1 cpu signals and the coherence bus
    l1_cache #(.CACHE_ID(1)) u_l1_1 (
        .clock(clk),
        .reset_n(rst_n),
        .cpu_request_valid(cpu1_req_valid),
        .cpu_request_we(cpu1_req_we),
        .cpu_request_addr(cpu1_req_addr),
        .cpu_request_wdata(cpu1_req_wdata),
        .cpu_response_valid(cpu1_resp_valid), 
        .cpu_response_rdata(cpu1_resp_rdata),
        .cpu_response_hit(cpu1_resp_hit),
        .bus_request_valid(m1_req_valid), 
        .bus_req_cmd(m1_req_cmd),
        .bus_request_we(m1_req_we), 
        .bus_request_addr(m1_req_addr),
        .bus_request_wdata(m1_req_wdata),
        .bus_response_valid(m1_resp_valid), 
        .bus_response_rdata(m1_resp_rdata),
        .snoop_bus_valid(snoop_bus_valid), 
        .snoop_bus_cmd(snoop_bus_cmd),
        .snoop_bus_addr(snoop_bus_addr), 
        .snoop_bus_owner(snoop_bus_owner),
        .snp_provide_valid(s1_prov_valid), 
        .snp_provide_data(s1_prov_data)
    );
    // this is for the buss coherence module connections
    bus_coherence u_bus (
        .clk(clk), 
        .rst_n(rst_n),
        .m0_req_valid(m0_req_valid), 
        .m0_req_cmd(m0_req_cmd),
        .m0_req_we(m0_req_we), 
        .m0_req_addr(m0_req_addr),
        .m0_req_wdata(m0_req_wdata),
        .m0_resp_valid(m0_resp_valid), 
        .m0_resp_rdata(m0_resp_rdata),
        .m1_req_valid(m1_req_valid), 
        .m1_req_cmd(m1_req_cmd),
        .m1_req_we(m1_req_we), 
        .m1_req_addr(m1_req_addr),
        .m1_req_wdata(m1_req_wdata),
        .m1_resp_valid(m1_resp_valid), 
        .m1_resp_rdata(m1_resp_rdata),
        .l2_req_valid(l2_req_valid), 
        .l2_req_we(l2_req_we),
        .l2_req_addr(l2_req_addr), 
        .l2_req_wdata(l2_req_wdata),
        .l2_resp_valid(l2_resp_valid), 
        .l2_resp_rdata(l2_resp_rdata),
        .snoop_bus_valid(snoop_bus_valid), 
        .snoop_bus_cmd(snoop_bus_cmd),
        .snoop_bus_addr(snoop_bus_addr), 
        .snoop_bus_owner(snoop_bus_owner)
    );
    //Instantiate the shared L2 cache and connect it to the coherence bus and main memory
    l2_cache u_l2 (
        .clock(clk),
        .reset_n(rst_n),
        .l2_request_valid(l2_req_valid), 
        .l2_request_we(l2_req_we),
        .l2_request_addr(l2_req_addr), 
        .l2_request_wdata(l2_req_wdata),
        .l2_response_valid(l2_resp_valid), 
        .l2_response_rdata(l2_resp_rdata),
        .mem_request_valid(mem_req_valid), 
        .mem_request_we(mem_req_we),
        .mem_request_addr(mem_req_addr), 
        .mem_request_wdata(mem_req_wdata),
        .mem_response_valid(mem_resp_valid), 
        .mem_response_rdata(mem_resp_rdata)
    );
    // Instantiate main memory to process requests from L2 and return responses
    main_memory u_mem (
        .clock_signal(clk), 
        .reset_n(rst_n),
        .mem_request_valid(mem_req_valid), 
        .mem_req_we(mem_req_we),
        .mem_req_addr(mem_req_addr), 
        .mem_req_wdata(mem_req_wdata),
        .mem_resp_valid(mem_resp_valid), 
        .mem_resp_rdata(mem_resp_rdata)
    );
endmodule
