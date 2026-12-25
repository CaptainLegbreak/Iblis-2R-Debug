// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* npc;   // 0x0000000149E8DDF0
extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitIsInTown(void*);   // 0x0000000140391EC0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
void sub_000000014049F690(int, UNIT*, int, int, int);   // 0x000000014049F690
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407B6E90
void sub_00000001407B6E90(void* pArg1)
{
    player = UnitGetControl(sub_0000000140367E00());
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(!UnitIsInTown(player));
    npc = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(player), 2, 119);
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UNITS_GetUnitId(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 646);
    sub_0000000140488F20(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    sub_000000014049B7B0(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 65;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    sub_000000014049F690(nLocal11, pLocal8, 2, nLocal7, 0);
    sub_000000014036B9E0();
}
