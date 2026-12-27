// A catapult's spike ball bursts into spikes all around.
struct UNIT;
struct Record_1400C5F30;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissilesTxt
{
    char _unk0x00[0x46];
    short awHitSubMissile[1];               // 0x46
    char _unk0x48[0x28];
    int dwHitPar[2];                        // 0x70
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int Around(D2GameStrc*, UNIT*, void*, int, int, int, int, int, int);   // 0x0000000140E479C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x0000000140C3F820
int MISSMODE_SrvHit40_CatapultSpikeBall(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt || ptMissilesTxt->awHitSubMissile[0] < 0)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nLevel = sub_0000000140AF0030(hMissile);
    int nCount = ptMissilesTxt->dwHitPar[0] + ptMissilesTxt->dwHitPar[1] * (nLevel - 1);
    if (nCount <= 0)
    {
        int nSkillId = sub_0000000140AF0260(hMissile);
        const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        nCount = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[3], nSkillId, nLevel);
        nCount = nCount < 1 ? 1 : nCount;
    }
    int nQuarter = nCount / 4;
    Around(ptGame, hMissile, SUNIT_GetOwner(ptGame, hMissile), ptMissilesTxt->awHitSubMissile[0], nCount, nQuarter, sub_0000000140AF0260(hMissile), nLevel, GetUnitCastId(hMissile));
    return 1;
}
