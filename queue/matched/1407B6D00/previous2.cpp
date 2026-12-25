// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1407B6D00;
struct Object_1407B6D00_1;
struct ROOM;
struct UNIT;
struct Object_1407B6D00_1
{
    void* _unk0x00[36];
};
struct Object_1407B6D00
{
    char _unk0x00[0x110];
};

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* npc;   // 0x0000000149E8DDF0
extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(void*);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000140383FB0_Arg(void*, void*, void*);   // 0x0000000140383FB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
void* sub_0000000140580220();   // 0x0000000140580220
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0

// 0x00000001407B6D00
void sub_00000001407B6D00(void* pArg1)
{
    void* pLocal1 = sub_0000000140580220();
    sub_0000000142A485A0(pLocal1, 2);
    npc = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(player), 1, 154);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UNITS_GetUnitId(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 408);
    int nLocal2 = UNITS_GetYPosition(npc);
    int nLocal3 = UNITS_GetXPosition(npc);
    Object_1407B6D00 tLocal4;
    sub_0000000140488590(&tLocal4, (void*)"goto 1 %i %i", nLocal3, nLocal2);
    Object_1407B6D00_1 tLocal5;
    Object_1407B6D00_1* pLocal6 = &tLocal5;
    unsigned char nLocal7;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg(pLocal6, &tLocal4, sub_0000000140335370(&nLocal7)));
}
