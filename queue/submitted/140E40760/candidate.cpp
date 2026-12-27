// Whirlwind: moves the barbarian on and strikes the units beside him; the last call takes the skill's stats away.
struct Game;
struct UNIT;
struct Object_140C1E5D0;
struct Object_140E438D0;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                            // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x1C];
    int nCharges;                           // 0x50
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x15C];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xA5];
    unsigned char nSrcDamage;               // 0x24D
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

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_0000000140E438D0(Object_140E438D0*, UNIT*, D2SkillStrc*, int, int, int);   // 0x0000000140E438D0
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void UNITS_SetAnimationFrame(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
int sub_0000000140E43750(D2GameStrc*, UNIT*, D2SkillStrc*);   // 0x0000000140E43750
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, Object_140C1E5D0*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140C1E780
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20

// 0x0000000140E40760
int SKILLS_SrvDo076_Whirlwind(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = (D2SkillStrc*)hSkill;
    int nX = ptSkill->nParam1;
    int nY = ptSkill->n28;
    if (!nX || !nY)
    {
        sub_0000000140E438D0((Object_140E438D0*)ptGame, hUnit, (D2SkillStrc*)hSkill, nSkillId, nX, nY);
        return 0;
    }
    int nFlags = SKILLS_GetFlags((D2SkillStrc*)hSkill);
    int nLastFlags = 3;
    bool bLast = (nFlags & nLastFlags) == nLastFlags;
    if (!(nFlags & 1) || UnitIsDead(hUnit))
        return 0;
    if (!bLast)
    {
        if (UnitGetType(hUnit) == 0)
        {
            int nEventFrame = sub_0000000140C94950(ptGame, hUnit, 1, 0);
            if (nEventFrame - ptGame->nFrame <= 1)
            {
                sub_0000000140C9C6A0(ptGame, hUnit, 3);
            }
            else
            {
                EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
                EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 0, ptGame->nFrame + 1, 1, 0, 0);
            }
        }
        else
        {
            UNITS_SetAnimationFrame(hUnit, 0);
            UNITS_SetFrameCount(hUnit, 4);
        }
    }
    int nHits = sub_0000000140E43750(ptGame, hUnit, (D2SkillStrc*)hSkill);
    for (int i = 0; i < nHits; ++i)
    {
        int nLastTarget = ptSkill->n30;
        UNIT* hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, 5, 3, nLastTarget, nullptr);
        if (!hTarget)
        {
            ptSkill->n30 = -1;
            nHits = 0;
        }
        else
        {
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
            ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
            D2DamageStrc tDamage = {};
            tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->an24[5] & gdwBitMasks[0] ? true : false, 0);
            if (tDamage.tHead.wResultFlags & 1)
            {
                tDamage.tHead.wResultFlags |= ptSkillsTxt->wResultFlags;
                tDamage.tHead.n00 |= ptSkillsTxt->dwHitFlags;
                if (ptSkillsTxt->dwHitClass)
                    tDamage.tTail.nHitClass = ptSkillsTxt->dwHitClass;
                tDamage.tHead.n1C = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
                sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
            }
            unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
            if (!nSrcDamage)
                nSrcDamage = 128;
            sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (Object_140C1E5D0*)&tDamage, nSrcDamage);
            Drain(ptGame, hUnit, hTarget, 0, true);
        }
        hSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
        if (!hSkill)
        {
            if (bLast)
                sub_0000000140E438D0((Object_140E438D0*)ptGame, hUnit, (D2SkillStrc*)hSkill, nSkillId, nX, nY);
            return 0;
        }
        int nNewFlags = SKILLS_GetFlags((D2SkillStrc*)hSkill);
        if (nNewFlags & 0x2000)
            sub_00000001409D5F20((D2SkillStrc*)hSkill, nNewFlags & ~0x2000);
        else
            sub_00000001409D5F20((D2SkillStrc*)hSkill, nNewFlags | 0x2000);
    }
    if (bLast)
        sub_0000000140E438D0((Object_140E438D0*)ptGame, hUnit, (D2SkillStrc*)hSkill, nSkillId, nX, nY);
    return 1;
}
