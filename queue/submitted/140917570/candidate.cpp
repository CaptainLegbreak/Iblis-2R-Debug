// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140917570;
struct Object_140917570_1;
struct Object_140917570_2;
struct UNIT;
struct Object_140917570_2
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x80];
    UNIT* pA0;                              // 0xA0
};
struct Object_140917570_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x13];
    int n28;                                // 0x28
};
struct Object_140917570
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140917570
int sub_0000000140917570(Object_140917570_2* pArg1, Object_140917570* pArg2, Object_140917570_1* pArg3)
{
    int nLocal1 = pArg2->n04;
    if (pArg3 && pArg3->an04[1] & gdwBitMasks[1] && pArg1->n1C & 0x80000000)
    {
        Object_140917570_2* pLocal2 = pArg1;
        if ((!UnitGetType(pLocal2->pA0) || UnitGetType(pLocal2->pA0) == 1) && nLocal1 < pArg3->n28)
            nLocal1 = pArg3->n28 << pArg3->n14;
    }
    return nLocal1;
}
