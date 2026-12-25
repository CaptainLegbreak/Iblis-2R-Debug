// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AEC670;
struct Object_140AEC670
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
};

extern char g_0000000145CEF910[];   // 0x0000000145CEF910
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140AEC380(void*);   // 0x0000000140AEC380

// 0x0000000140AEC670
void* sub_0000000140AEC670(Object_140AEC670* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140AEC380(pArg1);
    pArg1->p00 = g_0000000145CEF910;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->p28 = pArg3;
    pArg1->p30 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p20 = pArg2;
    pArg1->p38 = pArg3;
    pArg1->n40 = pArg2 ? StatsGetCurrentStat(pArg2, 12, 0) : 0;
    return pArg1;
}
