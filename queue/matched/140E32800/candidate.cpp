// Summons a skill's monster at a spot outside town and sets it up as the caster's pet.
#include "D2Assert.h"
#include <cstring>

struct ROOM;
struct Room;
struct UNIT;
struct Object_140E7F720;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x1];
    int dwPetMax;                           // 0x114
};
struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    short nMonster;                         // 0x10
    int nMonAI;                             // 0x14
    int nMonMode;                           // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nPetType;                           // 0x24
    int nPetMax;                            // 0x28
    int n2C;                                // 0x2C
};

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF2F90(void*, void*);   // 0x0000000140BF2F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9D20(D2GameStrc* ptGame, UNIT* hUnit, int nEventType, int nArg4);   // 0x0000000140CA9D20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720

// 0x0000000140E32800
UNIT* sub_0000000140E32800(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nSkillId, int nSkillLevel, int nArg7)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return nullptr;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 2365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return nullptr;
    unsigned char nPetType = ptSkill->bPetType;
#line 2371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    if (DungeonTestRoomTown((Room*)hRoom))
        return nullptr;
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 9;
    tSummon.hOwner = hUnit;
    tSummon.nMonster = (short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nX = nX;
    tSummon.nY = nY;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPetMax, nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)sub_0000000140BF2F90(ptGame, &tSummon);
    if (!hPet)
        return nullptr;
    sub_0000000140E2A610(ptGame, hUnit, hPet, nSkillId, nSkillLevel, nArg7, 0);
    sub_0000000140CA9D20(ptGame, hPet, 15, 0);
    sub_0000000140E7F720((Object_140E7F720*)ptGame, hPet, 0, 9);
    return hPet;
}
