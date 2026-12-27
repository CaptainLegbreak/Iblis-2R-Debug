// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Object_140630E10;
struct Object_14063B800_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_140630E10
{
    char _unk0x00[0x98];
};
struct Object_14063B800_1
{
    char _unk0x00[0x9A0];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void* sub_0000000140638DC0(void*);   // 0x0000000140638DC0
void sub_00000001406390A0(void*);   // 0x00000001406390A0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_000000014063B6C0(void*);   // 0x000000014063B6C0
void* sub_000000014063B800(Object_14063B800_1*);   // 0x000000014063B800
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
bool sub_0000000140AF52E0(unsigned char, void*, void*, int, int, void*);   // 0x0000000140AF52E0

// 0x0000000140630E10
void sub_0000000140630E10(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1D01)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (!sub_00000001409F41F0(pArg1))
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an40[0];
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        sub_0000000140619750(pArg1);
        return;
    }
    Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, nLocal3));
    if (!pLocal4)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal5 = pLocal4->an40[0];
    void* pLocal6 = sub_000000014039A770(pArg1);
    Object_14063B800_1 tLocal7;
    sub_0000000140638DC0(&tLocal7);
    if (sub_0000000140AF52E0(nLocal1, pArg1, pLocal6, nLocal3, nLocal5, &tLocal7))
    {
        Object_14063B800_1* pLocal8 = &tLocal7;
        Object_140630E10* pLocal9 = (Object_140630E10*)sub_000000014063B6C0(pLocal8);
        for (Object_140630E10* pLocal10 = (Object_140630E10*)sub_000000014063B800(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            Object_140630E10* pLocal11 = pLocal9;
            sub_000000014061AB90(pLocal11, 0);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
    sub_00000001406390A0(&tLocal7);
}
