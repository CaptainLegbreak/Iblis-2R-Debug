// A pulse of damage around the unit; the units it strikes lose the skill's states.
struct Object_140DE64E0_1;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2StatesTxt
{
    char _unk0x00[0x1E];
    short wGroup;                           // 0x1E
};
struct D2SkillsTxt
{
    char _unk0x00[0x6E];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xE2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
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

struct StateList
{
    void* ap00[5];                          // 0x00

    StateList();   // 0x0000000140DEB1D0
    ~StateList();   // 0x0000000140DEB570
    void PushBack(const int& nState);   // 0x0000000140DEABF0
};
struct D2PurgeStrc
{
    D2DamageStrc tDamage;                   // 0x000
    int nOverlay = -1;                      // 0x180
    StateList tStates;                      // 0x188

    ~D2PurgeStrc() {}   // 0x0000000140DEB610
};
struct D2AuraCallbackStrc;
int sub_0000000140DE64E0(Object_140DE64E0_1*, UNIT*);   // 0x0000000140DE64E0

int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140BF1EA0(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1EA0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90

// 0x0000000140DE3020
int sub_0000000140DE3020(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (!sub_00000001409F3980(hUnit, 0x20000000))
        return 1;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    D2StatesTxt* ptStatesTxt = (D2StatesTxt*)sub_000000014070C680(ptGame->gameVersion, ptSkill->wAuraTargetState);
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2PurgeStrc tPurge = {};
    sub_0000000140BF1EA0(hUnit, &tPurge.tDamage, nSkillId, nSkillLevel);
    sub_0000000140BF1F90(hUnit, &tPurge.tDamage, nSkillId, nSkillLevel);
    tPurge.tDamage.tTail.n08 += sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[0], nSkillId, nSkillLevel);
    tPurge.tDamage.tTail.n0C += sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nSkillLevel);
    tPurge.tDamage.tHead.wResultFlags |= ptSkill->wResultFlags | 1;
    tPurge.tDamage.tHead.n00 |= ptSkill->dwHitFlags;
    tPurge.tDamage.tHead.n00 |= 32;
    if (ptStatesTxt->wGroup)
    {
        for (int i = 0; i < DataTablesGetNumStates(ptGame->gameVersion); ++i)
        {
            D2StatesTxt* ptOtherTxt = (D2StatesTxt*)sub_000000014070C680(ptGame->gameVersion, i);
            if (!ptOtherTxt || !ptOtherTxt->wGroup)
                continue;
            if (ptStatesTxt->wGroup == ptOtherTxt->wGroup)
            {
                int nState = i;
                tPurge.tStates.PushBack(nState);
            }
        }
    }
    else
    {
        int nState = ptSkill->wAuraTargetState;
        tPurge.tStates.PushBack(nState);
    }
    tPurge.nOverlay = ptSkill->wTargetOverlay;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
#line 2601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140DE64E0, &tPurge, 0, (void*)__FILE__, __LINE__);
    }
    return 1;
}
