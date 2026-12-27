// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void* sub_0000000140BF10E0(void*, void*, int, int, int, int, int, int);   // 0x0000000140BF10E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C366D0(void*, void*);   // 0x0000000140C366D0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C36770
int sub_0000000140C36770(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x908);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    if (pLocal3->an3A[0] && sub_0000000140A65920(sub_00000001409F41F0(pArg2)))
    {
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        int nLocal6 = pLocal3->an3A[0];
        int nLocal7 = GetUnitCastId(pArg2);
        int nLocal8 = sub_0000000140AF0030(pArg2);
        int nLocal9 = sub_0000000140AF0260(pArg2);
        UNIT* pLocal10 = SUNIT_GetOwner(pArg1, pArg2);
        sub_0000000140BF10E0(pArg1, pLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    }
    return sub_0000000140C366D0(pArg1, pArg2);
}
