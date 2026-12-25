// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C0980;
struct Object_1434C0980_1;
struct Object_1434C0980_1
{
    virtual void* Slot0(int);
};
struct Object_1434C0980
{
    void* p00;                              // 0x00
    char _unk0x08[0x60];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x57];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x57];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x57];
    Object_1434C0980_1* p220;               // 0x220
};

extern char g_0000000148205050[];   // 0x0000000148205050
void sub_000000014343A540(void*);   // 0x000000014343A540
void sub_00000001434C0170(void*);   // 0x00000001434C0170

// 0x00000001434C0980
void sub_00000001434C0980(Object_1434C0980* pArg1)
{
    pArg1->p00 = g_0000000148205050;
    Object_1434C0980_1* pLocal1 = pArg1->p220;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_000000014343A540(&pArg1->n1C8);
    sub_000000014343A540(&pArg1->n170);
    sub_000000014343A540(&pArg1->n118);
    sub_000000014343A540(&pArg1->nC0);
    sub_000000014343A540(&pArg1->n68);
    sub_00000001434C0170(pArg1);
}
