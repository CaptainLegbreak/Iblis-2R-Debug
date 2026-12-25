// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482BF80;
struct Object_14482BF80_1;
struct Object_14482BF80_2;
struct Object_14482BF80_1
{
    char _unk0x00[0x3];
};
struct Object_14482BF80_2
{
    Object_14482BF80_1 t00;                 // 0x00
    char _unk0x03[0x5];
    unsigned char n08;                      // 0x08
};
struct Object_14482BF80
{
    Object_14482BF80_1 t00;                 // 0x00
    char _unk0x03[0x5];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x000000014482BF80
void* sub_000000014482BF80(Object_14482BF80* pArg1, Object_14482BF80_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, &pArg2->n08);
    return pArg1;
}
