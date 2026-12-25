// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AEC430;
struct Object_140AEC430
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
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    void* p48;                              // 0x48
};

extern char g_0000000145CEF900[];   // 0x0000000145CEF900
void* sub_0000000140AEC380(void*);   // 0x0000000140AEC380

// 0x0000000140AEC430
void* sub_0000000140AEC430(Object_140AEC430* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140AEC380(pArg1);
    pArg1->p00 = g_0000000145CEF900;
    pArg1->p48 = nullptr;
    pArg1->p48 = pArg3;
    pArg1->n44 = 1;
    pArg1->p08 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->p28 = pArg2;
    pArg1->p30 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p20 = pArg3;
    pArg1->p38 = pArg2;
    pArg1->n40 = 0;
    return pArg1;
}
