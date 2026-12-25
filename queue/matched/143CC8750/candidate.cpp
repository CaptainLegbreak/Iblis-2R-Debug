// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC8750;
struct Object_143CC8750
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0xBBD8];
    unsigned long long nBC00;               // 0xBC00
    char _unk0xBC08[0x23430];
    unsigned char n2F038;                   // 0x2F038
    char _unk0x2F039[0x7];
    void* p2F040;                           // 0x2F040
};

extern void* g_00000001485CD418;   // 0x00000001485CD418
bool sub_000000014068DA30(void*, void*);   // 0x000000014068DA30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void sub_0000000143CC7990(void*);   // 0x0000000143CC7990
void sub_0000000143CC9F50(void*);   // 0x0000000143CC9F50
void sub_0000000143CCA420(void*);   // 0x0000000143CCA420
void ProcessNameResolutions(void*);   // 0x0000000143CCA560
void sub_0000000143CCAEE0(void*);   // 0x0000000143CCAEE0
void sub_0000000143CCBAB0(void*);   // 0x0000000143CCBAB0

// 0x0000000143CC8750
void sub_0000000143CC8750(Object_143CC8750* pArg1)
{
    if (!sub_0000000143C5C640())
        return;
    else if (sub_000000014068DA30(pArg1->p2F040, g_00000001485CD418))
    {
        sub_0000000143CC7990(pArg1);
        return;
    }
    else if (pArg1->p18 == (void*)-1)
    {
        LogWrite((char const*)"s_ErrorCat", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 489, (char const*)"Process: did not receive any season info from server");
        pArg1->p18 = nullptr;
    }
    if (pArg1->p20 != pArg1->p18)
        sub_0000000143CCAEE0(pArg1);
    sub_0000000143CC9F50(pArg1);
    if (pArg1->n2F038)
        sub_0000000143CCBAB0(pArg1);
    sub_0000000143CCA420(pArg1);
    pArg1->nBC00 %= 5;
    ProcessNameResolutions(pArg1);
    ++pArg1->nBC00;
}
