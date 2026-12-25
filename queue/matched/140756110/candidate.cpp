// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
void sub_00000001407560A0(int);   // 0x00000001407560A0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x0000000140756110
void sub_0000000140756110(int nArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    UNIT* pLocal2 = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pLocal1), nArg1, nArg2);
    int nLocal3 = UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\PlayerSkillsUtility.cpp", 30);
    sub_0000000140488F20(0, pLocal2);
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
    sub_000000014049B7B0(nLocal9, pLocal1, nArg1, nLocal3);
    sub_000000014036B9E0();
}
