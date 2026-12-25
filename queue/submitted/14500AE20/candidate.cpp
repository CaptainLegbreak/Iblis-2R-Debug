// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14500AE20;
struct Object_14500AE20_1;
struct Object_14500AE20_1
{
    virtual void Slot0(void*);
};
struct Object_14500AE20
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    Object_14500AE20_1* p70;                // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
};

extern char g_00000001493822E0[];   // 0x00000001493822E0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001450029D0(void*);   // 0x00000001450029D0
void* sub_00000001450083E0(void*);   // 0x00000001450083E0
void* sub_0000000145127C30(void*, void*, void*);   // 0x0000000145127C30

// 0x000000014500AE20
void* sub_000000014500AE20(Object_14500AE20* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_14500AE20_1* pArg5, void* pArg6, void* pArg7)
{
    sub_0000000145127C30(pArg1, pArg5, pArg2);
    pArg1->p00 = g_00000001493822E0;
    void* pLocal1 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    pArg1->p60 = pArg3;
    pArg1->p68 = pArg4;
    pArg1->p70 = pArg5;
    pArg1->p78 = pArg6;
    pArg1->p80 = pArg7;
    sub_00000001450029D0(&pArg1->n88);
    sub_00000001450083E0(&pArg1->nA8);
    pArg1->p70->Slot0(pArg1);
    return pArg1;
}
