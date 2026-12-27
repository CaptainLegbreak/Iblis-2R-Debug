// A missile that brings its owner a pet where it lands, as many as it carries.
#include <cstring>
#include "D2Assert.h"

struct Object_140CAB2E0;
struct D2GameStrc;
struct D2DynamicPathStrc;
struct D2UnitStrc;
struct D2SkillsTxt;
struct D2SummonStrc;
struct Object_140C9ED20;
struct Object_140E7F720;
struct UNIT;
struct D2SummonStrc
{
    int nFlags;                         // 0x00
    int _unk0x04;
    UNIT* hOwner;                       // 0x08
    short n10;                              // 0x10
    short _unk0x12;
    int nMonAI;                         // 0x14
    int nMonMode;                       // 0x18
    int nX;                             // 0x1C
    int nY;                             // 0x20
    int nPetType;                       // 0x24
    void* _unk0x28[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char bPetType;                          // 0x112
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409FBB80(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
int sub_0000000140AF26E0(void*);   // 0x0000000140AF26E0
void sub_0000000140AF2720(void*, int);   // 0x0000000140AF2720
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int sub_0000000140C30D70(D2GameStrc*, void*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9D20(Object_140CAB2E0*, UNIT*, int, int);   // 0x0000000140CA9D20
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750
int sub_0000000140E2A610(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E2A610
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720

// 0x0000000140C352D0
int MISSMODE_SrvDo_SummonPet(D2GameStrc* ptGame, UNIT* hMissile)
{
    if (!SUNIT_GetOwner(ptGame, hMissile) || !sub_0000000140AF26E0(hMissile))
        return 2;
    if (sub_0000000140A65920((D2DynamicPathStrc*)sub_00000001409F41F0(hMissile)))
    {
        UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
        if (!hOwner)
            return 2;
        int nSkillId = sub_0000000140AF0260(hMissile);
        int nLevel = sub_0000000140AF0030(hMissile);
        D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 2;
        int nMode;
        int nMonster = sub_0000000140BF38C0(hOwner, 0, nSkillId, nLevel, &nMode, nullptr, nullptr);
#line 1925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2_ASSERT(nMonster >= 0);
        if (nMonster < 0)
            return 0;
        char nPetType = ptSkill->bPetType;
#line 1932 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2_ASSERT(ptSkill->bPetType >= -1 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
        if ((unsigned char)nPetType < 0 || (unsigned char)nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
            nPetType = 0;
        UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, 1, sub_0000000140AF1AE0(hMissile));
        if (hOwner && hTarget)
        {
            D2SummonStrc tSummon;
            memset(&tSummon, 0, 48);
            tSummon.nFlags = 13;
            tSummon.hOwner = hOwner;
            tSummon.n10 = (short)nMonster;
            tSummon.nMonAI = 0;
            tSummon.nMonMode = nMode;
            tSummon.nX = UnitGetGameX(hMissile);
            tSummon.nY = UnitGetGameY(hMissile);
            tSummon.nPetType = (unsigned char)nPetType;
            UNIT* hPet = sub_0000000140BF2F90(ptGame, &tSummon);
            if (hPet)
            {
                sub_0000000140CC45A0(ptGame, hPet, UnitGetIdEx(hTarget, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x7A2), 1, 0, 0);
                AIGENERAL_AllocMinionList(ptGame, hTarget, hPet);
                sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hPet, 15, 0);
                sub_0000000140E2A610(ptGame, hOwner, hPet, nSkillId, nLevel, GetUnitCastId(hMissile), 0);
                sub_00000001409FBB80((D2UnitStrc*)hPet, hOwner);
                sub_0000000140E7F720((Object_140E7F720*)ptGame, hPet, 0, 9);
                sub_0000000140AF2720(hMissile, sub_0000000140AF26E0(hMissile) - 1);
            }
        }
    }
    return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
}
