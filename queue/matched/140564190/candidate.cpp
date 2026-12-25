// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140564190;
struct Object_140564190_1;
struct Object_140564190_2;
struct Object_140564190_1
{
    char _unk0x00[0x10];
};
struct Object_140564190_2
{
    Object_140564190_1 t00;                 // 0x00
};
struct Object_140564190
{
    Object_140564190_1 t00;                 // 0x00
    int n10;                                // 0x10
};

// 0x0000000140564190
void* sub_0000000140564190(Object_140564190* pArg1, unsigned char nArg2, Object_140564190_2* pArg3)
{
    pArg1->t00 = pArg3->t00;
    pArg1->n10 = 0;
    return pArg1;
}
