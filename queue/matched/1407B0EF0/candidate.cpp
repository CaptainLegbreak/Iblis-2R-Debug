// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct Object_1407B0EF0;
struct Object_1407B0EF0_1;
struct ROOM;
struct UNIT;
struct Object_1407B0EF0_1
{
    void* _unk0x00[36];
};
struct Object_1407B0EF0
{
    char _unk0x00[0x110];
};

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* npc;   // 0x0000000149E8DDF0
extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
void* Allocator_143E5C680(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_000000014036A8A0(void*);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void* Object_140383FB0(void*, void*, void*);   // 0x0000000140383FB0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140580220();   // 0x0000000140580220
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0

// 0x00000001407B0EF0
void sub_00000001407B0EF0(void* pArg1)
{
    player = UnitGetControl(sub_0000000140367E00());
    void* pLocal1 = sub_0000000140580220();
    sub_0000000142A485A0(pLocal1, 2);
    npc = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(player), 1, 150);
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 541);
    int nLocal2 = UnitGetGameY(npc);
    int nLocal3 = UnitGetGameX(npc);
    Object_1407B0EF0 tLocal4;
    sub_0000000140488590(&tLocal4, (void*)"goto 1 %i %i", nLocal3, nLocal2);
    Object_1407B0EF0_1 tLocal5;
    Object_1407B0EF0_1* pLocal6 = &tLocal5;
    unsigned char nLocal7;
    sub_000000014036A8A0(Object_140383FB0(pLocal6, &tLocal4, Allocator_143E5C680(&nLocal7)));
}
