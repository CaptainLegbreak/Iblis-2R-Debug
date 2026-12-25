// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x18C];
    unsigned char n18C;                     // 0x18C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409EB1E0(void*);   // 0x00000001409EB1E0
int sub_00000001409EB210(void*);   // 0x00000001409EB210
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A00CE0(int, int, int, int, int, int, ROOM*, int);   // 0x0000000140A00CE0

// 0x00000001409FE110
int sub_00000001409FE110(UNIT* hUnit1, UNIT* hUnit2, int nArg3)
{
#line 5709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit1);
#line 5710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit2);
    if (!hUnit1->n18C || !hUnit2->n18C)
        return 1;
    int nLocal1;
    switch (UnitGetType(hUnit1))
    {
    default:
        nLocal1 = 0;
        break;
    case 0:
    case 1:
    case 3:
        nLocal1 = 1;
    }
    unsigned char nLocal2 = (unsigned char)nLocal1;
    int nLocal3;
    switch (UnitGetType(hUnit2))
    {
    default:
        nLocal3 = 0;
        break;
    case 0:
    case 1:
    case 3:
        nLocal3 = 1;
    }
    unsigned char nLocal4 = (unsigned char)nLocal3;
    ROOM* pLocal5 = UnitGetRoom(hUnit1);
    if (!pLocal5)
        return 0;
    int nLocal6 = nLocal2 ? sub_00000001409EB1E0(sub_00000001409F41F0(hUnit1)) : UnitGetGameX(hUnit1);
    int nLocal7 = nLocal2 ? sub_00000001409EB210(sub_00000001409F41F0(hUnit1)) : UnitGetGameY(hUnit1);
    int nLocal8 = GetCachedSizeX(hUnit1);
    int nLocal9 = nLocal4 ? sub_00000001409EB1E0(sub_00000001409F41F0(hUnit2)) : UnitGetGameX(hUnit2);
    int nLocal10 = nLocal4 ? sub_00000001409EB210(sub_00000001409F41F0(hUnit2)) : UnitGetGameY(hUnit2);
    int nLocal11 = GetCachedSizeX(hUnit2);
    return sub_0000000140A00CE0(nLocal6, nLocal7, nLocal8, nLocal9, nLocal10, nLocal11, pLocal5, nArg3);
}
