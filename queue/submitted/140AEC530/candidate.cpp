// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AEC530;
struct Object_140AEC530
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
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
};

extern char g_0000000145CEF8F0[];   // 0x0000000145CEF8F0
void* sub_0000000140AEC380(void*);   // 0x0000000140AEC380

// 0x0000000140AEC530
void* sub_0000000140AEC530(Object_140AEC530* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_0000000140AEC380(pArg1);
    pArg1->p00 = g_0000000145CEF8F0;
    pArg1->p48 = nullptr;
    pArg1->n50 = -1;
    pArg1->n54 = 0;
    pArg1->p48 = pArg2;
    pArg1->n50 = nArg4;
    pArg1->n54 = nArg5;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg3;
    pArg1->p28 = pArg3;
    pArg1->p30 = pArg3;
    pArg1->p10 = pArg3;
    pArg1->p20 = pArg2;
    pArg1->p38 = pArg3;
    pArg1->n40 = pArg1->n54;
    return pArg1;
}
