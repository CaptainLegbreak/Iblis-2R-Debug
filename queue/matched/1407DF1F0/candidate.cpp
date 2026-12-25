// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DFC8
extern UNIT* portal;   // 0x0000000149E8E2A8
extern int g_0000000149E8E2B4;   // 0x0000000149E8E2B4
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407DF1F0
void sub_00000001407DF1F0(void* pArg1)
{
    portal = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(player), 2, 59);
#line 437 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(portal);
    g_0000000149E8E2B4 = UNITS_GetUnitId(portal, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 438);
    sub_0000000140488F20(0, portal);
    int nLocal1 = g_0000000149E8E2B4;
    UNIT* pLocal2 = player;
    int nLocal3 = 65;
    int nLocal4;
    int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
    sub_000000014049B7B0(nLocal5, pLocal2, 2, nLocal1);
    sub_000000014036B9E0();
}
