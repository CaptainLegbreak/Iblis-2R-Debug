// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C1250;
struct Object_1442C1250
{
    char _unk0x00[0x354];
    int n354;                               // 0x354
    int n358;                               // 0x358
    int n35C;                               // 0x35C
    int n360;                               // 0x360
    int n364;                               // 0x364
    int n368;                               // 0x368
};

int sub_00000001442C1490(int);   // 0x00000001442C1490

// 0x00000001442C1250
void sub_00000001442C1250(Object_1442C1250* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 + 7 & 0xFFFFFFF8;
    int nLocal2 = nArg3 + 7 & 0xFFFFFFF8;
    pArg1->n364 = nLocal1 >> 3;
    pArg1->n35C = nLocal2 >> 3;
    pArg1->n368 = sub_00000001442C1490(pArg1->n364);
    pArg1->n360 = pArg1->n364 + 1 >> 1;
    pArg1->n358 = pArg1->n35C + 1 >> 1;
    pArg1->n354 = pArg1->n358 * pArg1->n360;
}
