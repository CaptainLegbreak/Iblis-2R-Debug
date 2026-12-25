// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436CCB90;
struct Object_1436CCB90_1;
struct Object_1436CCB90_2;
struct Object_1436CCB90_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1436CCB90_1
{
    char _unk0x00[0x18];
    Object_1436CCB90* p18;                  // 0x18
};
struct Object_1436CCB90
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
};

// 0x00000001436CCB90
void sub_00000001436CCB90(Object_1436CCB90_1* pArg1, int nArg2, int nArg3)
{
    Object_1436CCB90* pLocal1 = pArg1->p18;
    Object_1436CCB90_2* pLocal2 = (Object_1436CCB90_2*)(&pLocal1->n6D0);
    pLocal2->n00 = nArg2;
    if (nArg2 == 0)
        pLocal2->n04 = nArg3;
}
