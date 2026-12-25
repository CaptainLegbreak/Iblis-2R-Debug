// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144476E40_1;
struct Object_144477040;
struct Object_144477040_1;
struct Object_144477040_1
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x8];
    int n94;                                // 0x94
};
struct Object_144477040
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x8C];
    int n98;                                // 0x98
};
struct Object_144476E40_1
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x53];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x84A20];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x3AF];
    int nB21D8;                             // 0xB21D8
    char _unk0xB21DC[0xA4D8];
    int nBC6B4;                             // 0xBC6B4
};

int sub_0000000144472E10(void*);   // 0x0000000144472E10
int sub_0000000144476E40(Object_144476E40_1*, int);   // 0x0000000144476E40
int sub_0000000144476F70(void*, int, int);   // 0x0000000144476F70
int sub_0000000144476FE0(void*);   // 0x0000000144476FE0

// 0x0000000144477040
int sub_0000000144477040(Object_144476E40_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_144477040* pLocal1 = (Object_144477040*)(&pArg1->nB1E28);
    Object_144477040_1* pLocal2 = (Object_144477040_1*)(&pArg1->n2D3B0);
    int nLocal3 = sub_0000000144472E10(pArg1);
    int nLocal4 = 0;
    if (pLocal1->n08 >= pLocal1->n98 || sub_0000000144476F70(pArg1, nArg2, nArg3) || pArg1->nB21D8 == 4 || sub_0000000144476FE0(pArg1) && pArg1->nB21D8 == 3 || nLocal3 != 0 && pArg1->nB21D8 >= 2)
    {
        if (nLocal3 != 0 && pLocal2->n94 == 2 && sub_0000000144476E40(pArg1, nArg4))
        {
            pArg1->nBC6B4 = 1;
            return 1;
        }
        if (pLocal1->n08 > nArg2 && nArg4 < nArg5 || pLocal1->n08 < nArg3 && nArg4 > nArg6)
            nLocal4 = 1;
        else if (pArg1->n2D404 == 2 && nArg4 > pLocal2->n88 && pLocal1->n08 < pLocal1->n04 * 7 >> 3)
            nLocal4 = 1;
    }
    return nLocal4;
}
