// A damaging aura's pulse on one enemy: the aura's stats, then its damage.
#include <cstring>

struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int n10;                                // 0x10
    void* pArgs;                            // 0x18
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

    D2DamageStrc() = default;
    D2DamageStrc(const D2DamageStrc& tOther);   // 0x0000000140C2DC50
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2AuraPulseStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[14];                         // 0x14
    int anValue[14];                        // 0x4C
    int nApplied;                           // 0x84
    void* hStatList;                        // 0x88
    int n90;                                // 0x90
    void* pfnRemove;                        // 0x98
};
struct D2HolyFreezeStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[6];                          // 0x14
    int anValue[6];                         // 0x2C
    int nApplied;                           // 0x44
    int n48;                                // 0x48
    int bHasStats;                          // 0x4C
    D2DamageStrc* ptDamage;                 // 0x50
};

int sub_0000000140E3A5A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E3A5A0
void sub_0000000140E3B090(D2GameStrc* pArg1, UNIT* hOwner, UNIT* hUnit, int nSkillId, int nSkillLevel, void* pArg6);   // 0x0000000140E3B090
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3B360
int sub_0000000140E3B360(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2HolyFreezeStrc* ptAura = (D2HolyFreezeStrc*)pAuraCallback->pArgs;
    D2GameStrc* ptGame = pAuraCallback->pGame;
    UNIT* hOwner = pAuraCallback->pOwner;
    if (ptAura->bHasStats)
    {
        D2AuraPulseStrc tPulse;
        memset(&tPulse, 0, sizeof(tPulse));
        tPulse.nState = ptAura->nState;
        tPulse.nSkillId = ptAura->nSkillId;
        tPulse.nSkillLevel = ptAura->nSkillLevel;
        tPulse.nCastId = ptAura->nCastId;
        tPulse.nLength = ptAura->nLength;
        for (int i = 0; i < 6; ++i)
        {
            tPulse.anStat[i] = ptAura->anStat[i];
            tPulse.anValue[i] = ptAura->anValue[i];
        }
        D2AuraCallbackStrc tCallback;
        tCallback.pOwner = hOwner;
        tCallback.pArgs = &tPulse;
        tCallback.pGame = ptGame;
        sub_0000000140E3A5A0(&tCallback, hUnit);
    }
    if (ptAura->ptDamage)
    {
        D2DamageStrc tDamage = *ptAura->ptDamage;
        sub_0000000140E3B090((D2GameStrc*)ptGame, hOwner, hUnit, ptAura->nSkillId, ptAura->nSkillLevel, &tDamage);
        SUNITDMG_ExecuteEvents(ptGame, hOwner, hUnit, 1, &tDamage);
        SUNITDMG_ExecuteMissileDamage(ptGame, hOwner, hUnit, &tDamage);
    }
    return 1;
}
