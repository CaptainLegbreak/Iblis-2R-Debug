// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF8F80;
struct Object_143DF8F80_1;
struct Object_143DF8F80_2;
struct Object_143DF8F80_3;
struct Object_143DF8F80_4;
struct Object_143DF8F80_5;
struct Object_143DF8F80_5
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DF8F80_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DF8F80_3
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_143DF8F80_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143DF8F80_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DF8F80
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0

// 0x0000000143DF8F80
void sub_0000000143DF8F80(Object_143DF8F80* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    ((Object_143DF8F80_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143DF8F80_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    Object_143DF8F80_3* pLocal1 = (Object_143DF8F80_3*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1)
    {
        pLocal1->n30 = nArg4;
        pLocal1->n34 = nArg5;
    }
    else
        LogWrite((char const*)"CreateGameRequest", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\CreateGameRequest.cpp", 58, (char const*)"D2BackendServices: NetworkStateRequest: Create Game: Could not reinterpret request result. Was TriggerInternal called?");
    if (((Object_143DF8F80_4*)sub_0000000143DEA230(&pArg1->n40))->p10)
        ((Object_143DF8F80_5*)sub_0000000143DEA230(&pArg1->n40))->n28 = 9;
    pArg1->n50 = 1;
}
