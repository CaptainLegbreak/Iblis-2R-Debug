// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437327D0;
struct Object_1437327D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x108A8];
    unsigned char n108B0;                   // 0x108B0
    char _unk0x108B1[0xF];
    void* ap108C0[1];                       // 0x108C0
    char _unk0x108C8[0x10];
    unsigned char n108D8;                   // 0x108D8
};

extern char g_000000014826A278[];   // 0x000000014826A278
void sub_000000014372F910(void*);   // 0x000000014372F910
void sub_000000014372FF60(void*);   // 0x000000014372FF60

// 0x00000001437327D0
void sub_00000001437327D0(Object_1437327D0* pArg1)
{
    pArg1->p00 = g_000000014826A278;
    sub_000000014372F910(&pArg1->n108D8);
    sub_000000014372FF60(&pArg1->ap108C0[1]);
    sub_000000014372FF60(&pArg1->ap108C0[0]);
    sub_000000014372F910(&pArg1->n108B0);
}
