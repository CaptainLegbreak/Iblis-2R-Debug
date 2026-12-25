// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x8];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x5C];
    UNIT* p70;                              // 0x70
    char _unk0x78[0x47];
    unsigned char nBF;                      // 0xBF
};

int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140A65AC0
int sub_0000000140A65AC0(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (!pLocal1)
        return 1;
    D2DynamicPathStrc* pLocal2 = pLocal1;
    int nLocal3;
    if (pLocal2->p70 && (nLocal3 = sub_00000001409A2640(pLocal2->p70, pArg1)) <= pLocal2->nBF)
        return 1;
    if ((unsigned short)(pLocal2->n00 >> 16) == pLocal2->n10 && (unsigned short)(pLocal2->n04 >> 16) == pLocal2->n12)
        return 1;
    return 0;
}
