// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DFC1F0;
struct Object_143DFC1F0_1;
struct Object_143DFC1F0_2;
struct Object_143DFC1F0_3;
struct Object_143DFC1F0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143DFC1F0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143DFC1F0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DFC1F0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DFD130(void*, void*);   // 0x0000000143DFD130

// 0x0000000143DFC1F0
void sub_0000000143DFC1F0(Object_143DFC1F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((Object_143DFC1F0_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143DFC1F0_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    Object_143DFC1F0_3* pLocal1 = (Object_143DFC1F0_3*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1)
    {
        sub_0000000143DFD130(&pLocal1->n30, pArg4);
        LogWrite((char const*)"GemTicketRequest", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\GemTicketRequest.cpp", 25, (char const*)"D2BackendServices: NetworkStateRequest: Gem Ticket Data rx'd");
    }
    pArg1->n18 = 3;
}
