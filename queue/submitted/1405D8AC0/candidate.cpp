// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D8AC0;
struct Object_1405D8AC0_1;
struct Object_1405D8AC0_2;
struct Object_1405D8AC0_1
{
    char _unk0x00[0x8];
};
struct Object_1405D8AC0_2
{
    Object_1405D8AC0_1 t00;                 // 0x00
};
struct Object_1405D8AC0
{
    Object_1405D8AC0_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001405D8DF0(void*);   // 0x00000001405D8DF0

// 0x00000001405D8AC0
void* sub_00000001405D8AC0(Object_1405D8AC0* pArg1, unsigned char nArg2, Object_1405D8AC0_2* pArg3)
{
    pArg1->t00 = pArg3->t00;
    sub_00000001405D8DF0(&pArg1->n08);
    return pArg1;
}
