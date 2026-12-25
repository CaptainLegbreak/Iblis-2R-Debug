// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C7190;
struct Object_1457C7190_1;
struct Object_1457C7190_2;
struct Object_1457C7190_2
{
    char _unk0x00[0x1];
};
struct Object_1457C7190_1
{
    int n00;                                // 0x00
    Object_1457C7190_2 t04;                 // 0x04
};
struct Object_1457C7190
{
    int n00;                                // 0x00
    Object_1457C7190_2 t04;                 // 0x04
};

// 0x00000001457C7190
void* sub_00000001457C7190(Object_1457C7190* pArg1, Object_1457C7190_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t04 = pArg2->t04;
    return pArg1;
}
