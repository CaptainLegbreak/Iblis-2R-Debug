// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AEC770;
struct Object_140AEC770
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
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

extern char g_0000000145CEF8E0[];   // 0x0000000145CEF8E0
void* sub_0000000140AEC380(void*);   // 0x0000000140AEC380

// 0x0000000140AEC770
void* sub_0000000140AEC770(Object_140AEC770* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140AEC380(pArg1);
    pArg1->p00 = g_0000000145CEF8E0;
    pArg1->n48 = -1;
    pArg1->n4C = 0;
    pArg1->n48 = nArg3;
    pArg1->n4C = nArg4;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->p28 = pArg2;
    pArg1->p30 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p20 = pArg2;
    pArg1->p38 = pArg2;
    pArg1->n40 = pArg1->n4C;
    return pArg1;
}
