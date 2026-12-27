// Fires the skill's missiles, spread to both sides of the way to the target, and hands each to the caller's function.
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[7];                          // 0x190
    char _unk0x1AC[0xC];
    int dwParam[12];                        // 0x1B8
};
struct MissileFunction
{
    void* ap00[8];                          // 0x00

    MissileFunction(const MissileFunction& tOther);
    ~MissileFunction();   // 0x0000000140CC6F30
    bool IsSet() const;   // 0x0000000140DEB650
    void operator()(UNIT* hMissile) const;   // 0x0000000140CC7270
};
union D2MissileParam
{
    int nValue;                             // 0x00
};
struct D2StatEx
{
    int n00;                                // 0x00
    int nValue;                             // 0x04
};

bool sub_0000000140A003D0(void*);   // 0x0000000140A003D0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140BF66B0(D2GameStrc* ptGame, UNIT* hUnit, int nMissile, int nSkillLevel, int* pnX, int* pnY);   // 0x0000000140BF66B0
// iblis: differs the call passes the place's y as well
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001409DCC90(int*, int*);   // 0x00000001409DCC90
void sub_00000001409DCD40(void*, void*);   // 0x00000001409DCD40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* sub_0000000140BF1240(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF1240
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
void sub_0000000140AF6290(void* hMissile, int nIndex, D2MissileParam tValue);   // 0x0000000140AF6290
// iblis: differs the value is a union of four bytes
void* sub_0000000140912480(UNIT*, int, unsigned short);   // 0x0000000140912480
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF8240(UNIT*, int);   // 0x0000000140AF8240

// 0x0000000140DE6AF0
bool sub_0000000140DE6AF0(D2GameStrc* ptGame, UNIT* hUnit, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, int nCount, int nPercent, int nMissile, bool bSequence, bool bSpread, bool bFirstOnly, MissileFunction pfnMissile)
{
    int nX = 0;
    int nY = 0;
    if (!(sub_0000000140A003D0(hUnit) && sub_0000000140BF66B0(ptGame, hUnit, nMissile, nSkillLevel, &nX, &nY)) && !D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return false;
    int nUnitX = UnitGetGameX(hUnit);
    int nUnitY = UnitGetGameY(hUnit);
    int nDX = nX - nUnitX;
    int nDY = nY - nUnitY;
    sub_00000001409DCC90(&nDX, &nDY);
    sub_00000001409DCD40(&nDX, &nDY);
    int nSide = -1;
    int nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
    bool bNewCast = ptSkillsTxt->dwParam[11] != 0 ? true : false;
    for (int i = 0; i < nCount; ++i)
    {
        bool bFirst = bFirstOnly && i == 0 ? true : false;
        int nOffsetX = 0;
        int nOffsetY = 0;
        if (bSpread && i > 0)
        {
            int nStep = (i + 1) / 2;
            nOffsetX = nDX * nSide * nStep;
            nOffsetY = nDY * nSide * nStep;
            nSide *= -1;
        }
        int nCastId = bNewCast ? GameGetNextCastId(ptGame) : GetUnitCastId(hUnit);
        UNIT* hMissile = nullptr;
        if (bSequence)
            hMissile = sub_0000000140BF1240(ptGame, nMissile, hUnit, nSkillId, nSkillLevel, nCastId, nOffsetX, nOffsetY, nX, nY, bFirst);
        else
            hMissile = sub_0000000140BF0E50(ptGame, nMissile, hUnit, nSkillId, nSkillLevel, nCastId, nOffsetX, nOffsetY, nX, nY, bFirst);
        if (hMissile)
        {
            if (nValue)
            {
                D2MissileParam tValue = {};
                tValue.nValue = nValue;
                sub_0000000140AF6290(hMissile, 4, tValue);
            }
            D2MissileParam tIndex = {};
            tIndex.nValue = i;
            sub_0000000140AF6290(hMissile, 10, tIndex);
            if (nPercent != 100)
            {
                int nDamagePercent = nPercent;
                D2StatEx* ptStat = (D2StatEx*)sub_0000000140912480(hMissile, 360, 0);
                if (ptStat)
                    nDamagePercent = nDamagePercent * ptStat->nValue / 100;
                STATLIST_SetUnitStat(hMissile, 360, nDamagePercent, 0);
            }
            if (i > 0)
                sub_0000000140AF8240(hMissile, 1);
            if (pfnMissile.IsSet())
                pfnMissile(hMissile);
        }
    }
    return true;
}
