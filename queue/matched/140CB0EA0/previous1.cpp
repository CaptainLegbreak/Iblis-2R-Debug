// A fire golem explodes, by its skill's numbers at its owner's level.
struct Object_1401B5340;
struct Object_1409D5AE0;
struct Object_140B99640;
struct Object_1419D9380;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[3];                  // 0x68
    char _unk0x6E[0x122];
    int dwCalc[6];                          // 0x190
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2DataTablesStrc
{
    char _unk0x0000[0x11C8];
    void* pSkillLink;                       // 0x11C8
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int GameGetNextCastId(Object_140B99640*);   // 0x0000000140B99640
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void SUNITDMG_SetMissileDamageFlagsForNearbyUnits(D2GameStrc* ptGame, UNIT* hMissile, int nX, int nY, int nRange, D2DamageStrc* ptDamage, int nArg7, int nArg8, void* pArg9, int nFlags);   // 0x0000000140C231B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CB0EA0
void MONSTERUNIQUE_CastCorpseExplode2(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    const D2DataTablesStrc* ptDataTables = DataTablesGetInstance(ptGame->gameVersion);
    int nSkillId = sub_00000001419D9380((Object_1419D9380*)ptDataTables->pSkillLink, (char*)"FireGolem", 0);
    const D2SkillsTxt* ptSkill = nSkillId <= 0 ? nullptr : SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    int nMissileId = 117;
    if (ptSkill && ptSkill->awSrvMissile[0] > 0)
        nMissileId = ptSkill->awSrvMissile[0];
    int nCastId = GameGetNextCastId((Object_140B99640*)ptGame);
    UNIT* hMissile = sub_0000000140BF0E50(ptGame, nMissileId, hUnit, 0, 1, nCastId, 0, 0, nX, nY, 1);
    if (!hMissile)
        return;
    int nPhysical = 100;
    int nFire = 100;
    int nRange = 6;
    if (ptSkill)
    {
        UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
        if (hOwner)
        {
            void* hSkill = sub_00000001409D4A50(hOwner, nSkillId, -1);
            int nLevel = SkillsGetLevel(hOwner, (Object_1409D5AE0*)hSkill, 1, 0);
            nPhysical = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwCalc[1], nSkillId, nLevel);
            nFire = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwCalc[2], nSkillId, nLevel);
            nRange = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwCalc[3], nSkillId, nLevel);
        }
    }
    D2DamageStrc tDamage = {};
    tDamage.tHead.nPhysicalDamage = nPhysical << 8;
    tDamage.tHead.n20 = nFire << 8;
    int nFlags = 0x583;
    SUNITDMG_SetMissileDamageFlagsForNearbyUnits(ptGame, hMissile, nX, nY, nRange, &tDamage, 0, 0, nullptr, nFlags);
}
