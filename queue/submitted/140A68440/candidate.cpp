// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x70];
    UNIT* p70;                              // 0x70
    char _unk0x78[0x47];
    unsigned char nBF;                      // 0xBF
};

int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409FE3D0(void*, void*, int);   // 0x00000001409FE3D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A68440
int sub_0000000140A68440(D2DynamicPathStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    if ((unsigned int)sub_00000001409A2640(pArg1->p70, pArg2) <= pArg1->nBF)
        nLocal1 = !UnitGetType(pArg2) && UnitGetType(pArg1->p70) == 2 && sub_00000001409FE3D0(pArg2, pArg1->p70, 0x804) ? 0 : 1;
    return nLocal1;
}
