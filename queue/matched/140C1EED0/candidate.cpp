// Carries out a hit: its damage, what it steals, stuns, chills and burns, and whether it kills.
struct UNIT;
// iblis: std:c++17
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
    int n24;                                // 0x24
    int n28;                                // 0x28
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
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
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

    D2DamageStrc& operator=(D2DamageStrc&& tOther);   // 0x0000000140C2E1C0
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
extern unsigned char g_0000000149E9F2F5;   // 0x0000000149E9F2F5
extern unsigned char g_0000000149EA96AD;   // 0x0000000149EA96AD
extern unsigned char g_0000000149EA96AE;   // 0x0000000149EA96AE

int sub_0000000140C9D890(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C9D890
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UNITS_StoreLastAttacker(UNIT*, UNIT*);   // 0x00000001409FBCF0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C20A30(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C20A30
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C241D0(D2GameStrc*, int, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C241D0
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_ApplyLeech(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C270C0
// iblis: differs the records it takes are written out in this unit
void MONSTERUNIQUE_ExecuteUModSuccessfulHitCallbacks(D2GameStrc*, UNIT*);   // 0x0000000140CA9E30
void SUNITDMG_AddLeechedLife(UNIT*, int);   // 0x0000000140C244F0
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_DrainLife(UNIT*, int);   // 0x0000000140C24480
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_DrainMana(UNIT*, int);   // 0x0000000140C24690
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_DrainStamina(UNIT*, int);   // 0x0000000140C24710
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_ApplyStun(UNIT*, UNIT*, int);   // 0x0000000140C247A0
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_ApplyColdState(UNIT*, UNIT*, int);   // 0x0000000140C25410
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_ApplyFreezeState(UNIT*, UNIT*, int);   // 0x0000000140C25980
bool sub_0000000140AFF8A0(unsigned char, int);   // 0x0000000140AFF8A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C24EA0(UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C24EA0
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_ApplyPoisonDamage(UNIT*, UNIT*, int, int, int, int, int);   // 0x0000000140C24B40
void SUNITDMG_ApplyBurnDamage(UNIT*, UNIT*, int, int);   // 0x0000000140C25110
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E47BD0(UNIT*);   // 0x0000000140E47BD0
void sub_0000000140BC6390(D2GameStrc*, UNIT*);   // 0x0000000140BC6390
// iblis: differs the records it takes are written out in this unit
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C1EED0
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int bMissile, D2DamageStrc* ptDamage)
{
    if (!sub_0000000140C9D890(ptGame, hAttacker, hTarget) && !(ptDamage->tHead.n00 & 0x1000))
    {
        ptDamage->tHead.wResultFlags &= ~1;
        ptDamage->tHead.wResultFlags &= ~2;
        return;
    }
    int nAttackerType = UnitGetType(hAttacker);
    int nTargetType = UnitGetType(hTarget);
#line 2058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    if (nTargetType == 1 && !sub_000000014041E790(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__), 15))
        return;
    if (UnitIsDead(hTarget))
        return;
    UNITS_StoreLastAttacker(hTarget, hAttacker);
    if (bMissile)
        sub_0000000140C20A30(ptGame, hAttacker, hTarget, ptDamage);
    if (!(ptDamage->tHead.wResultFlags & 32) && ptDamage->tHead.wResultFlags & 1)
    {
        if (bMissile)
        {
            if (ptDamage->tHead.n00 & 32)
            {
                if (!(ptDamage->tHead.n00 & 128))
                    sub_0000000140C241D0(ptGame, 6, hAttacker, hTarget, ptDamage);
                sub_0000000140C241D0(ptGame, 2, hTarget, hAttacker, ptDamage);
            }
        }
        else
        {
            sub_0000000140C241D0(ptGame, 5, hAttacker, hTarget, ptDamage);
            sub_0000000140C241D0(ptGame, 1, hTarget, hAttacker, ptDamage);
        }
    }
    if ((g_0000000149E9F2F4 && nTargetType == 0) || (g_0000000149E9F2F5 && nTargetType == 1))
    {
        ptDamage->tHead.wResultFlags &= ~2;
        return;
    }
    SUNITDMG_ApplyLeech(ptGame, hAttacker, hTarget, ptDamage);
    if (nAttackerType == 1 && ptDamage->tHead.wResultFlags & 1)
        MONSTERUNIQUE_ExecuteUModSuccessfulHitCallbacks(ptGame, hAttacker);
    SUNITDMG_AddLeechedLife(hTarget, ptDamage->tTail.n18);
    SUNITDMG_DrainLife(hTarget, ptDamage->tTail.n1C);
    SUNITDMG_DrainMana(hTarget, ptDamage->tTail.n0C);
    SUNITDMG_DrainStamina(hTarget, ptDamage->tTail.n10);
    SUNITDMG_ApplyStun(hAttacker, hTarget, ptDamage->tTail.n14);
    SUNITDMG_ApplyColdState(hAttacker, hTarget, ptDamage->tTail.n00);
    SUNITDMG_ApplyFreezeState(hAttacker, hTarget, ptDamage->tTail.n04);
    if (sub_0000000140AFF8A0(ptGame->gameVersion, 2))
        sub_0000000140C24EA0(hAttacker, hTarget, ptDamage);
    else
        SUNITDMG_ApplyPoisonDamage(hAttacker, hTarget, ptDamage->tHead.n38, ptDamage->tHead.n3C, -1, -1, -1);
    SUNITDMG_ApplyBurnDamage(hAttacker, hTarget, ptDamage->tHead.n24, ptDamage->tHead.n28);
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
    if (nLife > 0 && !(ptDamage->tHead.wResultFlags & 0x400))
    {
        ptDamage->tHead.wResultFlags &= ~2;
        if (ptDamage->tTail.n1C && nTargetType == 1)
        {
            if (StatsGetCurrentStat(hTarget, 74, 0))
            {
                EVENT_DeleteEvent(ptGame, hTarget, 3, 0);
                EVENT_SetEvent(ptGame, hTarget, 3, ptGame->dwGameFrame + 1, 0, 0, 0);
            }
            sub_0000000140E47BD0(hTarget);
        }
    }
    else
    {
        ptDamage->tHead.wResultFlags |= 2;
    }
    sub_0000000140BC6390(ptGame, hTarget);
    if (g_0000000149EA96AD)
    {
        if (nAttackerType == 0 && nTargetType == 1)
            ptDamage->tHead.wResultFlags |= 2;
    }
    else if (g_0000000149EA96AE)
    {
        if (ptDamage->tHead.wResultFlags & 2 && (nTargetType == 0 || nTargetType == 1))
        {
            *ptDamage = D2DamageStrc{};
            STATLIST_SetUnitStat(hTarget, 6, StatsGetCurrentStat(hTarget, 7, 0), 0);
        }
    }
    if (!(ptDamage->tHead.wResultFlags & 32) && ptDamage->tHead.wResultFlags & 2)
    {
        sub_0000000140C241D0(ptGame, 10, hTarget, hAttacker, ptDamage);
        sub_0000000140C241D0(ptGame, 9, hAttacker, hTarget, ptDamage);
    }
}
