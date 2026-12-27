// Fires the missile's child missile: with each few levels it reaches further and its frames come closer.
struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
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
    char _unk0x00[0x3A];
    short awSubMissile[3];                  // 0x3A
    char _unk0x40[0x1C];
    int dwPar[5];                           // 0x5C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
UNIT* sub_0000000140C345A0(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140C345A0
int sub_0000000140C30D70(D2GameStrc*, void*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C34860
int MISSMODE_SrvDo_ChildMissileByLevel(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 1701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt && ptMissilesTxt->awSubMissile[0] < 0)
        return 2;
    int nLevel = sub_0000000140AF0030(hMissile);
    int nDivisor = ptMissilesTxt->dwPar[2] < 1 ? 1 : ptMissilesTxt->dwPar[2];
    int nRange = ptMissilesTxt->dwPar[0] + (nLevel / nDivisor < 2 ? 2 : nLevel / nDivisor);
    int nFrames = ptMissilesTxt->dwPar[1] - nLevel / nDivisor < 3 ? 3 : ptMissilesTxt->dwPar[1] - nLevel / nDivisor;
    sub_0000000140C345A0(ptGame, hMissile, nRange, nFrames, ptMissilesTxt->awSubMissile[0], 5);
    return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
}
