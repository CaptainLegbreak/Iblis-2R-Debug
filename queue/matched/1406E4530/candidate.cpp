// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E4530;
struct Object_1406E4530_1;
struct Object_1406E4530_2;
struct Object_1406E4530_1
{
    char _unk0x00[0x10];
};
struct Object_1406E4530_2
{
    Object_1406E4530_1 t00;                 // 0x00
};
struct Object_1406E4530
{
    Object_1406E4530_1 t00;                 // 0x00
    void* p10;                              // 0x10
};

// 0x00000001406E4530
void* sub_00000001406E4530(Object_1406E4530* pArg1, Object_1406E4530_2* pArg2, void* pArg3)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p10 = pArg3;
    return pArg1;
}
