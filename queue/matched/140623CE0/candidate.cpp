// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910

// 0x0000000140623CE0
void sub_0000000140623CE0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x965)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        int nLocal3 = UnitGetType(pArg1);
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x968);
        sub_000000014039AB00(nLocal4, nLocal3);
        return;
    }
    UNIT* pLocal5 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal5)
    {
        int nLocal6 = UnitGetType(pArg1);
        int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x96F);
        sub_000000014039AB00(nLocal7, nLocal6);
        return;
    }
    D2SkillStrc* pLocal8 = UNITS_GetUsedSkill(pLocal5);
    if (!pLocal8 || sub_00000001409D54B0(pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x974) != sub_0000000140AF0260(pArg1))
    {
        int nLocal9 = UnitGetType(pArg1);
        int nLocal10 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x976);
        sub_000000014039AB00(nLocal10, nLocal9);
        return;
    }
    if (sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        int nLocal11 = GetUnitCastId(pArg1);
        int nLocal12 = sub_0000000140AF0030(pArg1);
        int nLocal13 = sub_0000000140AF0260(pArg1);
        int nLocal14 = pLocal2->an40[0];
        sub_000000014061BDA0(pArg1, nLocal14, 0, 0, nLocal13, nLocal12, nLocal11, 0, 0);
        sub_0000000140AF0910(pArg1);
    }
    D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal5);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
