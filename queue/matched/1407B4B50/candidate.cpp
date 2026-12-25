// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct sub_0000000140383FB0_Arg;
struct Object_1407B4B50;
struct ROOM;
struct UNIT;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_1407B4B50
{
    char _unk0x00[0x110];
};

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* npc;   // 0x0000000149E8DDF0
extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407B4B50
void sub_00000001407B4B50(void* pArg1)
{
    npc = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(player), 1, 154);
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UNITS_GetUnitId(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 314);
    int nLocal1 = UNITS_GetYPosition(npc);
    int nLocal2 = UNITS_GetXPosition(npc);
    Object_1407B4B50 tLocal3;
    sub_0000000140488590(&tLocal3, (void*)"goto 1 %i %i", nLocal2, nLocal1);
    unsigned char nLocal4;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg(&tLocal3, sub_0000000140335370(&nLocal4)));
}
