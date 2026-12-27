// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

typedef void (*Fn_140E5E130)(void*, void*);
struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_140DE0A60;
struct ROOM;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x13C];
    short n13C;                             // 0x13C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
    char _unk0x107[0xD1];
    void* ap1D8[1];                         // 0x1D8
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    char _unk0x35[0x3];
    Fn_140E5E130 p38;                       // 0x38
};

int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_00000001409F8CE0(void*);   // 0x00000001409F8CE0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERREGION_RecordMonsterKill(void*, void*);   // 0x0000000140D8A1E0
void sub_0000000140DE0A60(Object_140DE0A60*, UNIT*, UNIT*);   // 0x0000000140DE0A60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E5E130
int sub_0000000140E5E130(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2)
        return 0;
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    SUNIT_EndStun(pArg2, 0);
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = pLocal3->nParam1;
    int nLocal5 = pLocal3->n28;
    int nLocal6 = pLocal3->n2C;
    int nLocal7 = pLocal3->n30;
    unsigned int nNumSummons = pLocal3->quantity;
#line 810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nNumSummons > 0);
    ROOM* pLocal8 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), nLocal4, nLocal5);
    if (!pLocal8 || nLocal4 == 0 || nLocal5 == 0)
        return 0;
    COLLISION_ResetMaskWithPattern(pLocal8, nLocal4, nLocal5, 1, 256);
    unsigned char nLocal9 = 1;
    for (unsigned int nLocal10 = 0; nLocal10 < nNumSummons; ++nLocal10)
    {
        int nLocal11 = nLocal10 + 1;
        UNIT* pLocal12 = (UNIT*)sub_0000000140CA3EF0(pArg1, pLocal8, nLocal4, nLocal5, (short)(unsigned short)nLocal6, nLocal7, nLocal11, 0);
        if (!pLocal12)
        {
            nLocal9 = 0;
            continue;
        }
        sub_00000001409F45B0(pLocal12, 1);
        sub_00000001409F4550(pLocal12, 1);
        if (pLocal1->n13C >= 0 && pLocal1->n13C < DataTablesGetNumOverlays(pArg1->gameVersion))
            UNITS_SetOverlay(pLocal12, pLocal1->n13C, 0);
        if (sub_00000001409F8CE0(pArg2))
        {
            MONSTERREGION_RecordMonsterKill(&pArg1->ap1D8[0], pLocal12);
            sub_0000000140DE0A60((Object_140DE0A60*)pArg1, pArg2, pLocal12);
        }
        if (pLocal3->p38)
            pLocal3->p38(pArg1, pLocal12);
    }
    return nLocal9;
}
