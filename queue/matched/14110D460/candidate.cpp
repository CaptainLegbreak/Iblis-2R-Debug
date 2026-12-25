// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110D460;
struct Object_14110D460_1;
struct Object_14110D460_2;
struct Object_14110D460_2
{
    char _unk0x00[0xC];
};
struct Object_14110D460_1
{
    float f00;                              // 0x00
    Object_14110D460_2 t04;                 // 0x04
    unsigned char n10;                      // 0x10
};
struct Object_14110D460
{
    float f00;                              // 0x00
    Object_14110D460_2 t04;                 // 0x04
    unsigned char n10;                      // 0x10
};

void sub_000000014110C680(void*, void*);   // 0x000000014110C680

// 0x000000014110D460
void* sub_000000014110D460(Object_14110D460* pArg1, Object_14110D460_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->t04 = pArg2->t04;
    sub_000000014110C680(&pArg1->n10, &pArg2->n10);
    return pArg1;
}
