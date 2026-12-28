// Source/D2Client/Game/BVT/PlayerSkillsUtility.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/BVTPrivate.h"


struct Object_140756490;
struct Object_140756560;
struct Object_140756940;
struct sub_0000000140383FB0_Arg;


struct Object_140756490
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140756560
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140756940
{
    char _unk0x00[0x60];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};






// 0x0000000140756110
void sub_0000000140756110(int nArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal2 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), nArg1, nArg2);
    int nLocal3 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\PlayerSkillsUtility.cpp", 30);
    SELECT_RefreshHoverUnit(0, pLocal2);
    if (sub_0000000140336690())
    {
        sub_00000001407560A0(nArg3);
        return;
    }
    int nLocal4;
    if (nArg3 == 0)
    {
        int nLocal5 = 6;
        int nLocal6;
        nLocal4 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal6, &nLocal5));
    }
    else
    {
        int nLocal7 = 13;
        int nLocal8;
        nLocal4 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7));
    }
    int nLocal9 = nLocal4;
    UNITMODE_DoUnitAction(nLocal9, pLocal1, nArg1, nLocal3);
    sub_000000014036B9E0();
}

// 0x0000000140756210
void sub_0000000140756210(int nArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* unit = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), nArg1, nArg2);
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\PlayerSkillsUtility.cpp"
    BC_ASSERT(unit);
    int nLocal2 = UnitGetIdEx(unit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\PlayerSkillsUtility.cpp", 50);
    SELECT_RefreshHoverUnit(0, unit);
    if (sub_0000000140336690())
    {
        sub_00000001407560A0(nArg3);
        return;
    }
    UNIT* pLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    switch (nArg1)
    {
    case 4:
        nLocal11 = 22;
        UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal11)), pLocal1, nArg1, nLocal2);
        break;
    case 2:
        nLocal10 = 65;
        UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal6, &nLocal10)), pLocal1, nArg1, nLocal2);
        break;
    case 5:
        nLocal9 = 64;
        UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal9)), pLocal1, nArg1, nLocal2);
        break;
    case 1:
        nLocal8 = 47;
        UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal8)), pLocal1, nArg1, nLocal2);
        break;
    case 0:
        pLocal3 = pLocal1;
        if (StatsGetState(unit, 7))
        {
            int nLocal13 = 19;
            int nLocal14;
            nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal14, &nLocal13));
        }
        else
        {
            int nLocal15 = 43;
            int nLocal16;
            nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal16, &nLocal15));
        }
        UNITMODE_DoUnitAction(nLocal12, pLocal3, nArg1, nLocal2);
    }
    sub_000000014036B9E0();
}

// 0x0000000140756490
void sub_0000000140756490(int nArg1, int nArg2, int nArg3)
{
    if (sub_0000000140336690())
    {
        Object_140756490 tLocal1;
        tLocal1.n00 = nArg2;
        tLocal1.n04 = nArg3;
        sub_0000000140536CB0((void*)*(long long*)&tLocal1);
        sub_00000001407560A0(nArg1);
        return;
    }
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3;
    if (nArg1 == 0)
    {
        int nLocal4 = 5;
        int nLocal5;
        nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    }
    else
    {
        int nLocal6 = 12;
        int nLocal7;
        nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
    }
    int nLocal8 = nLocal3;
    UNITMODE_DoUnitAction(nLocal8, pLocal2, nArg2, nArg3);
}

// 0x0000000140756560
bool sub_0000000140756560(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    Object_140756560 tLocal2;
    sub_0000000140391BE0(pLocal1, (D2ScreenPosStrc*)(&tLocal2));
    return ((bool(*)(int, int, int))sub_0000000140756490)(nArg1, (int)tLocal2.f00 + 1, (int)tLocal2.f04);
}

// 0x00000001407566D0
int sub_00000001407566D0(int nArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms((ROOM*)(UnitGetRoom(pLocal1)), nArg1, nArg2);
    return pLocal2 ? 1 : 0;
}

// 0x0000000140756740
int UnitIsMonster(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    return UnitGetType(pArg2) == 1 && !UnitIsDead(pArg2) ? 1 : 0;
}

// 0x0000000140756790
int sub_0000000140756790(UNIT* pArg1, void* pArg2)
{
    return UnitGetType(pArg1) == 1 ? 1 : 0;
}

// 0x00000001407567D0
void sub_00000001407567D0(int nArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"allskills 1", sub_0000000140335370(&nLocal1)));
    if (sub_0000000140336690())
    {
        int nLocal2 = 0;
        if (nArg2)
        {
            sub_000000014051D4C0();
            nLocal2 = sub_000000014051E890(sub_000000014370A5D0(), 0);
        }
        else
        {
            sub_000000014051D4C0();
            nLocal2 = sub_000000014051E890(0x4000, 0);
        }
        sub_00000001404D13B0(nLocal2, nArg2, (int)nArg1, -1);
        return;
    }
    int nLocal3 = nArg1;
    if (nArg2)
        nLocal3 = nArg1 - 0x80000000;
    MSG_SendTwoDwords(60, nLocal3, -1);
}

// 0x00000001407568D0
void sub_00000001407568D0(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    STATLIST_SetUnitStat(pLocal1, 9, sub_0000000140916110(pLocal1) * nArg1, 0);
    STATLIST_SetUnitStat(pLocal1, 8, sub_0000000140916110(pLocal1), 0);
}

// 0x0000000140756940
void sub_0000000140756940(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = sub_00000001409D6960(pLocal1, nArg1);
    int nLocal3 = 1;
    int nLocal4 = *(int*)bcMax((int*)(&nLocal3), (int*)(&nLocal2));
    int nLocal5 = sub_0000000140916110(pLocal1);
    int nLocal6 = SKILLS_GetManaCosts(UnitGetGameVersion((UNIT const*)pLocal1), nArg1, nLocal4);
    Object_140756940 tLocal7;
    sub_00000001405715E0(&tLocal7);
    if (nLocal6 > nLocal5)
        sub_00000001404109E0(&tLocal7, (void*)"setmaxmana %d", nLocal6 >> 8);
    else
        sub_00000001404109E0(&tLocal7, (void*)"setmana %d", nLocal5 >> 8);
    unsigned char nLocal8;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg(sub_000000014033DC20(&tLocal7), sub_0000000140335370(&nLocal8)));
    sub_0000000140572060(&tLocal7);
}

// 0x0000000140756AA0
bool CorrectAmountOfManaUsed(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = sub_0000000140916110(pLocal1);
    int nLocal3 = sub_00000001409D6960(pLocal1, nArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal1);
    int nLocal5 = SKILLS_GetManaCosts(nLocal4, nArg1, nLocal3);
    int nLocal6 = StatsGetCurrentStat(pLocal1, 8, 0);
    return nLocal2 - nLocal5 == nLocal6;
}

