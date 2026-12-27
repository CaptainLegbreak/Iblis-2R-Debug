// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x6E];
    short n6E;                              // 0x6E
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF1D20(void*, int);   // 0x0000000140AF1D20
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0

// 0x0000000140E395A0
int sub_0000000140E395A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_0000000140E47DC0(pArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 1;
    tLocal4.p08 = pArg2;
    tLocal4.n24 = UnitGetGameX(pLocal3);
    tLocal4.n28 = UnitGetGameY(pLocal3);
    tLocal4.n3C = nArg3;
    tLocal4.n40 = nArg4;
    tLocal4.n20 = nLocal2;
    UNIT* pLocal5 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    if (!pLocal5)
        return 0;
    sub_0000000140AF1D20(pLocal5, UnitGetType(pLocal3));
    sub_0000000140AF23A0(pLocal5, UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x6A4));
    if (pLocal1->n6E >= 0 && pLocal1->n6E < DataTablesGetNumOverlays(pArg1->gameVersion))
        UNITS_SetOverlay(pLocal3, pLocal1->n6E, 0);
    return 1;
}
