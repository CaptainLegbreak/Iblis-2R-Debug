// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F1570;
struct UNIT;
struct Object_1405F1570
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x24];
    int n4C;                                // 0x4C
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1570
void sub_00000001405F1570(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1405F1570* pLocal1 = (Object_1405F1570*)sub_00000001405F0F40(pArg1);
    if (!pLocal1)
        return;
    pLocal1->n00 |= 64;
    pLocal1->n04 = 0;
    pLocal1->n08 = 0;
    pLocal1->n0C = nArg2 << 11;
    pLocal1->n4C = nArg3 << 11;
    if (pLocal1->n24 == 0)
        pLocal1->n24 = -4096;
    pLocal1->n10 = 0;
    pLocal1->n14 = 0;
    pLocal1->n18 = nArg4;
}
