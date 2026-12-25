// Tells the clients about a hit: how hard it was, and which sound and effect it makes.
struct D2GameStrc;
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

    D2DamageStrc(const D2DamageStrc& tOther);   // 0x0000000140C2DC50
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

const float& sub_00000001404ED230(const float& fValue, const float& fMinimum, const float& fMaximum);   // 0x00000001404ED230
// iblis: differs the records it takes are written out in this unit

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void SUNITDMG_ApplyHitClass(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C27ED0
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_SetHitClassIfUnset(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C27F40
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DEEE70(UNIT*, UNIT*, unsigned char, int, int, int);   // 0x0000000140DEEE70
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C27FB0
void SUNITDMG_SendHit(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage)
{
    int nType = UnitGetType(hTarget);
    if (nType == 0 || nType == 1)
    {
        int bHit = ptDamage->tHead.wResultFlags & 1 ? 1 : 0;
        int bCritical = bHit && ptDamage->tHead.wResultFlags & 0x2000 ? 1 : 0;
        int nHitClass = ptDamage->tTail.nHitClass;
        unsigned char nStrength = 0;
        if (bHit && ptDamage->tTail.n1C > 0)
        {
            int nMaxLife = StatsGetCurrentStat(hTarget, 7, 0) >> 8;
            float fStrength = sub_00000001404ED230((float)(ptDamage->tTail.n1C >> 8) / (float)nMaxLife, 0.0f, 1.0f);
            nStrength = (unsigned char)(int)(fStrength * 255.0f);
        }
        if (!bHit)
        {
            D2DamageStrc tDamage(*ptDamage);
            SUNITDMG_ApplyHitClass(ptGame, hAttacker, hTarget, &tDamage);
            SUNITDMG_SetHitClassIfUnset(ptGame, hAttacker, hTarget, &tDamage);
            nHitClass = tDamage.tTail.nHitClass;
        }
        sub_0000000140DEEE70(hAttacker, hTarget, nStrength, bHit, bCritical, nHitClass);
    }
}
