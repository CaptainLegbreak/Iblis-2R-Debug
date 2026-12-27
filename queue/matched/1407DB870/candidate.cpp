// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct Object_1407DB870;
struct ROOM;
struct UNIT;
struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x120];
};
struct Object_1407DB870
{
    char _unk0x00[0x110];
};

extern UNIT* player;   // 0x0000000149E8DFC8
extern UNIT* portal;   // 0x0000000149E8E2A8
extern int g_0000000149E8E2B4;   // 0x0000000149E8E2B4
void* Allocator_143E5C680(void*);   // 0x0000000140335370
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsInTown(void*);   // 0x0000000140391EC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407DB870
void sub_00000001407DB870(void* pArg1)
{
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(UnitIsInTown(player));
    portal = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(player), 2, 59);
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(portal);
    g_0000000149E8E2B4 = UnitGetIdEx(portal, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 448);
    int nLocal1 = UnitGetGameY(portal);
    int nLocal2 = UnitGetGameX(portal);
    Object_1407DB870 tLocal3;
    sub_0000000140488590(&tLocal3, (void*)"goto 1 %i %i", nLocal2, nLocal1);
    unsigned char nLocal4;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg(&tLocal3, Allocator_143E5C680(&nLocal4)));
    sub_0000000140488F20(0, portal);
    int nLocal5 = g_0000000149E8E2B4;
    UNIT* pLocal6 = player;
    int nLocal7 = 65;
    int nLocal8;
    int nLocal9 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7));
    UNITMODE_DoUnitAction(nLocal9, pLocal6, 2, nLocal5);
    sub_000000014036B9E0();
}
