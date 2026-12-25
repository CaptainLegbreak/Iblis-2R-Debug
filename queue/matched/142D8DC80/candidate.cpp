// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8DC80;
struct Object_142D8DC80_1;
struct Object_142D8DC80_2;
struct Object_142D8DC80_2
{
    char _unk0x00[0xC];
};
struct Object_142D8DC80_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    Object_142D8DC80_2 t18;                 // 0x18
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};
struct Object_142D8DC80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    Object_142D8DC80_2 t18;                 // 0x18
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};

void* sub_0000000142D8DB10(void*, void*);   // 0x0000000142D8DB10
// iblis: differs its result is used here

// 0x0000000142D8DC80
void* sub_0000000142D8DC80(Object_142D8DC80* pArg1, Object_142D8DC80_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->t18 = pArg2->t18;
    void* pLocal1 = &pArg1->n28;
    sub_0000000142D8DB10(pLocal1, &pArg2->n28);
    return pArg1;
}
