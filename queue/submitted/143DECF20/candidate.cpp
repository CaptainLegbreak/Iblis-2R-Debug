// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DECF20;
struct Object_143DECF20_1;
struct Object_143DECF20_2;
struct Object_143DECF20_3;
struct Object_143DECF20_3
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143DECF20_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143DECF20_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DECF20
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0

// 0x0000000143DECF20
void sub_0000000143DECF20(Object_143DECF20* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((Object_143DECF20_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143DECF20_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    Object_143DECF20_3* pLocal1 = (Object_143DECF20_3*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1)
        pLocal1->p30 = pArg4;
    else
        LogWrite((char const*)"CreateCharacterRequest", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\CreateCharacterRequest.cpp", 34, (char const*)"D2BackendServices: NetworkStateRequest: Create Character: Could not reinterpret request result. Was TriggerInternal called?");
    pArg1->n60 = 1;
}
