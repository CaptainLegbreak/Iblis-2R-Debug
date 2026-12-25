// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E00470;
struct Object_143E00470_1;
struct Object_143E00470_2;
struct Object_143E00470_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143E00470_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143E00470
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230

// 0x0000000143E00470
void sub_0000000143E00470(Object_143E00470* pArg1, void* pArg2)
{
    if (!pArg2)
        LogWrite((char const*)"\"ReportPlayerRequest\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\ReportPlayerRequest.cpp", 74, (char const*)"InternalCallback: success.");
    else
    {
        LogWrite((char const*)"\"ReportPlayerRequest\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\ReportPlayerRequest.cpp", 78, (char const*)"InternalCallback: failure. Error code: %u", pArg2);
        ((Object_143E00470_1*)sub_0000000143DEA230(&pArg1->n40))->p18 = (void*)"Failed to report player.";
        ((Object_143E00470_2*)sub_0000000143DEA230(&pArg1->n40))->n28 = 15;
    }
    pArg1->n18 = 3;
}
