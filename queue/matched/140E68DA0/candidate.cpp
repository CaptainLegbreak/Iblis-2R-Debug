// On death the unit casts the skill its item names, by the chance of the item's stat.
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2DataTablesStrc
{
    char _unk0x0000[0x14D0];
    int nShiftedStuff;                      // 0x14D0
    int nStuff;                             // 0x14D4
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140BC6210(void*, void*, void*, void*, int, void*, int, unsigned char);   // 0x0000000140BC6210
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_0000000140E786F0(void*, int, int, int, int, int);   // 0x0000000140E786F0
int sub_0000000140E78560(void*, int, int, void*, int);   // 0x0000000140E78560

// 0x0000000140E68DA0
int sub_0000000140E68DA0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1)
{
    if (!hUnit)
        return 0;
    int nChance = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (nChance <= 0)
        return 0;
    const D2DataTablesStrc* ptDataTables = DATATBLS_GetDataTables(ptGame->gameVersion);
    int nLayer = (unsigned short)(nParam1 & 0xFFFF);
    int nSkillId = nLayer >> ptDataTables->nShiftedStuff;
    int nSkillLevel = nLayer & ptDataTables->nStuff;
    int nRoll = sub_0000000140491100(UNITS_GetSeed(hUnit), 100);
    bool bFailed = nRoll >= nChance ? true : false;
    sub_0000000140BC6210(ptGame, hUnit, hTarget, (void*)"OnDeath", nRoll, (void*)"<", nChance, !bFailed ? true : false);
    if (bFailed)
        return 0;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNITS_SetFlag(hUnit, 0x10000000, 1);
    if (!hTarget)
    {
        int nY = sub_00000001409F57A0(hUnit);
        int nX = sub_00000001409F5770(hUnit);
        sub_0000000140E786F0(hUnit, nSkillId, nSkillLevel, nX, nY, 0);
    }
    else
    {
        sub_0000000140E78560(hUnit, nSkillId, nSkillLevel, hTarget, 0);
    }
    UNITS_SetFlag(hUnit, 0x10000000, 0);
    return 1;
}
