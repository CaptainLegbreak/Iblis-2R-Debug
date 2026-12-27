// A missile that hits what is around it every few frames.
struct D2AuraCallbackStrc;
struct UNIT;
struct Object_1409F7650_1;
struct D2GameStrc;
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
    char _unk0x00[0x5C];
    int dwPar[5];                           // 0x5C
    char _unk0x70[0x60];
    int dwHitFlags;                         // 0xD0
    unsigned short wResultFlags;            // 0xD4
    char _unk0xD6[0xF2];
    int dwHomingCalc;                       // 0x1C8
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
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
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

struct D2PulseStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hOwner;                           // 0x08
    D2DamageStrc tDamage;                   // 0x10

    ~D2PulseStrc();   // 0x0000000140C50E00
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140C30D70(D2GameStrc*, void*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
void MISSMODE_FillDamageParams(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C32240
// iblis: differs these are the types its own code uses
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
int sub_0000000140AF2B00(UNIT*);   // 0x0000000140AF2B00
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
int sub_0000000140C458D0(D2AuraCallbackStrc*, UNIT*);   // 0x0000000140C458D0

// 0x0000000140C459A0
int MISSMODE_SrvDo_PulseDamage(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 7516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt)
        return 2;
    int nDelay = ptMissilesTxt->dwPar[0] < 1 ? 1 : ptMissilesTxt->dwPar[0];
    if (sub_0000000140AF0A60(hMissile) % nDelay)
        return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
    int nLevel = sub_0000000140AF0030(hMissile);
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
#line 7532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    int nRange = sub_0000000140AE7410(ptGame->gameVersion, hMissile, hOwner, ptMissilesTxt->dwHomingCalc, UnitGetClassEx(hMissile, __FILE__, __LINE__), nLevel);
    if (nRange <= 0)
        return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
    D2PulseStrc tPulse = {};
    tPulse.ptGame = ptGame;
    tPulse.hOwner = hOwner;
    MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, nullptr, &tPulse.tDamage);
    tPulse.tDamage.tHead.n00 |= ptMissilesTxt->dwHitFlags;
    tPulse.tDamage.tHead.wResultFlags |= ptMissilesTxt->wResultFlags;
    if (sub_0000000140AEFDC0(hMissile) & 4)
        false ? (tPulse.tDamage.tHead.wResultFlags |= 0x40) : (tPulse.tDamage.tHead.wResultFlags &= ~0x40);
    else
        sub_0000000140AEFE90(hMissile, sub_0000000140AEFDC0(hMissile) | 4);
    int nHitClass = sub_0000000140AF2B00(hMissile);
    if (nHitClass & 0xF0 && nHitClass & 0xF)
    {
        tPulse.tDamage.tTail.nHitClass = nHitClass;
        tPulse.tDamage.tTail.b30 = true;
    }
    if (tPulse.tDamage.tHead.wResultFlags & 0x40)
        UNITS_GetCoords((UNIT*)hMissile, (Object_1409F7650_1*)&tPulse.tDamage.tTail.n24);
    int dwFilter = 0xA783;
    int nOldCastId = GetUnitCastId(hOwner);
    sub_00000001409F65C0((UNIT*)hOwner, GetUnitCastId(hMissile));
#line 7574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    sub_0000000140BF3D90(ptGame, hMissile, tPulse.tDamage.tTail.n24, tPulse.tDamage.tTail.n28, nRange, dwFilter, (void*)&sub_0000000140C458D0, &tPulse, 0, (void*)__FILE__, __LINE__);
    sub_00000001409F65C0((UNIT*)hOwner, nOldCastId);
    return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
}
