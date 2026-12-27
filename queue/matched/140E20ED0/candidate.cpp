// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2AiControlStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140E20ED0;
struct ROOM;
struct Room;
struct Object_140E20ED0
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    short n10;                              // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char c112;                              // 0x112
    char _unk0x113[0x1];
    int n114;                               // 0x114
    char _unk0x118[0x78];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

extern int g_0000000145D697F8[];   // 0x0000000145D697F8
extern int g_0000000145D69808[];   // 0x0000000145D69808
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140BF28F0(void*, int, int, int);   // 0x0000000140BF28F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF2F90(void*, void*);   // 0x0000000140BF2F90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs the types here are placeholders, and the code is the same
void AITHINK_SetAiControlParams(void*, int, int, int);   // 0x0000000140CC0520
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E20ED0
int sub_0000000140E20ED0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nMonster = sub_0000000140BF38C0(pArg2, 0, nArg3, nArg4, &nLocal2, nullptr, nullptr);
#line 1469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nLocal3 = pLocal1->c112;
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
        return 0;
    ROOM* pLocal4 = UnitGetRoom(pArg2);
    if (!pLocal4)
        return 0;
    int nLocal5;
    int nLocal6;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal6, &nLocal5))
        return 0;
    pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal4, nLocal6, nLocal5);
    if (!pLocal4 || DungeonTestRoomTown((Room*)pLocal4))
        return 0;
    if (UnitGetType(pArg2) == 1 && MONSTERS_GetHirelingAct(pArg2))
    {
        UNIT* pLocal7 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal7)
            pArg2 = pLocal7;
    }
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4) + pArg1->nFrame;
    Object_140E20ED0 tLocal9;
    memset(&tLocal9, 0, 48);
    tLocal9.n00 |= 1;
    tLocal9.p08 = pArg2;
    tLocal9.n14 = 0;
    tLocal9.n18 = nLocal2;
    tLocal9.n24 = nLocal3;
    tLocal9.n28 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->n114, nArg3, nArg4);
    int nLocal10 = 0;
    for (int nLocal11 = 0; nLocal11 < 3; ++nLocal11)
    {
        tLocal9.n10 = (short)(nMonster + nLocal11);
        tLocal9.n1C = nLocal6 + g_0000000145D697F8[nLocal11];
        tLocal9.n20 = nLocal5 + g_0000000145D69808[nLocal11];
        UNIT* pLocal12 = (UNIT*)sub_0000000140BF2F90(pArg1, &tLocal9);
        if (pLocal12)
        {
            sub_0000000140BF28F0(pLocal12, nArg3, nArg4, 1);
            sub_0000000140E2A610(pArg1, pArg2, pLocal12, nArg3, nArg4, GetUnitCastId(pArg2), 0);
            nLocal10 = 1;
            D2AiControlStrc* pLocal13 = CMNACCESS_GetMonsterUnk30(pLocal12);
            if (pLocal13)
                AITHINK_SetAiControlParams(pLocal13, nLocal8, -666, -666);
            if (UnitGetType(pArg2) == 1)
                sub_0000000140C9E540(pLocal12, StatsGetAlignment(pArg2), 1);
        }
    }
    return nLocal10;
}
