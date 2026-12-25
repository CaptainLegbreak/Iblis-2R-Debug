// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
void* sub_0000000140580220();   // 0x0000000140580220
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0

// 0x00000001407B2280
void sub_00000001407B2280(void* pArg1)
{
    player = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal1 = sub_0000000140580220();
    sub_0000000142A485A0(pLocal1, 2);
    item = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(player), 4, 306);
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    g_0000000149E8DDF8 = UNITS_GetUnitId(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 305);
    sub_0000000140488F20(0, item);
    int nLocal2 = g_0000000149E8DDF8;
    UNIT* pLocal3 = player;
    int nLocal4 = 22;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    sub_000000014049B7B0(nLocal6, pLocal3, 4, nLocal2);
    sub_000000014036B9E0();
}
