// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
void sub_00000001407560A0(int);   // 0x00000001407560A0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x0000000140756210
void sub_0000000140756210(int nArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    UNIT* unit = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pLocal1), nArg1, nArg2);
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\PlayerSkillsUtility.cpp"
    D2_ASSERT(unit);
    int nLocal2 = UnitGetIdEx(unit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\PlayerSkillsUtility.cpp", 50);
    sub_0000000140488F20(0, unit);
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
        sub_000000014049B7B0(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal11)), pLocal1, nArg1, nLocal2);
        break;
    case 2:
        nLocal10 = 65;
        sub_000000014049B7B0(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal6, &nLocal10)), pLocal1, nArg1, nLocal2);
        break;
    case 5:
        nLocal9 = 64;
        sub_000000014049B7B0(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal9)), pLocal1, nArg1, nLocal2);
        break;
    case 1:
        nLocal8 = 47;
        sub_000000014049B7B0(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal8)), pLocal1, nArg1, nLocal2);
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
        sub_000000014049B7B0(nLocal12, pLocal3, nArg1, nLocal2);
    }
    sub_000000014036B9E0();
}
