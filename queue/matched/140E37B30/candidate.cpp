// Charge: runs at the target; when it is reached the blow follows, else the paladin stops.
#include "D2Assert.h"

struct D2AnimSeqTxt;
struct Game;
struct UNIT;
struct Object_140C1E5D0;
struct Object_140C9ED20;
struct Unit;
// iblis: std:c++17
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
    char _unk0x2A[0x166];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xA5];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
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
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFrameCount(UNIT const*);   // 0x0000000140B18BC0
int SKILLS_GetSequenceEventFrame(UNIT* hUnit);   // 0x0000000140E3B5D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
void sub_0000000140DEECE0(UNIT*, unsigned int);   // 0x0000000140DEECE0
UNIT* sub_0000000140E3B570(D2GameStrc* ptGame, UNIT* hUnit, int nTargetId);   // 0x0000000140E3B570
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int UNITS_GetCurrentSequenceFrame(const UNIT*);   // 0x00000001409F55C0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void MONSTERMODE_UpdateModeAttackStats(void*, int);   // 0x0000000140E77240
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, Object_140C1E5D0*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140C1E780
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E37B30
int SKILLS_SrvDo067_Charge(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = UNITS_GetUsedSkill(hUnit);
#line 1041 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    int nFrames = 15;
    if (DATATBLS_GetMonSeqTxtRecordFromUnit(hUnit))
        nFrames = DATATBLS_GetSeqFrameCount(hUnit);
    int nEventFrame = SKILLS_GetSequenceEventFrame(hUnit);
    D2SkillStrc* ptSkill = (D2SkillStrc*)hSkill;
    int nTargetType = ptSkill->n2C;
    int nTargetId = ptSkill->n30;
    UNIT* hTarget = nullptr;
    if (nTargetType != 6)
        hTarget = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, nTargetType, nTargetId);
    int nFlags = SKILLS_GetFlags((D2SkillStrc*)hSkill);
    if (nFlags & 1)
    {
        int nRange = 0;
        if (UnitGetType(hUnit) == 1 && nFlags & 2)
            nRange = 3;
        if (hTarget && sub_00000001409FDE50(hUnit, hTarget, nRange, nullptr))
        {
            sub_00000001409D5F20((D2SkillStrc*)hSkill, 0);
            sub_0000000140C9C6A0(ptGame, hUnit, nEventFrame + 1);
            sub_0000000140DEECE0(hUnit, nSkillId);
        }
        else if (nFlags & 2)
        {
            sub_00000001409D5F20((D2SkillStrc*)hSkill, 0);
            sub_0000000140DEECE0(hUnit, nSkillId);
            hTarget = (UNIT*)sub_0000000140E3B570(ptGame, hUnit, nTargetId);
            if (hTarget && sub_00000001409FDE50(hUnit, hTarget, 0, nullptr))
            {
                ptSkill->n2C = UnitGetType(hTarget);
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
                ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
                sub_0000000140C9C6A0(ptGame, hUnit, nEventFrame + 1);
            }
            else
            {
                if (UnitGetType(hUnit) != 1 || sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A8EA0(hUnit)) != 436 || sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A8EA0(hUnit)) != 441)
                {
                    EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
                    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 1, ptGame->nFrame + 1, 0, 0, 0);
                }
                return 0;
            }
        }
        else
        {
            if (UnitGetType(hUnit) == 0 || UNITS_GetCurrentSequenceFrame(hUnit) >= nEventFrame)
            {
                sub_0000000140C9C6A0(ptGame, hUnit, 0);
                sub_00000001409D5F20((D2SkillStrc*)hSkill, 0x1001);
            }
            EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
            EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 0, ptGame->nFrame + 1, 1, 0, 0);
            UNITS_SetUnitFlag40(hUnit, 0);
        }
    }
    else
    {
        sub_00000001409D5F20((D2SkillStrc*)hSkill, 0);
        ptSkill->n2C = 6;
        ptSkill->n30 = 0;
        sub_0000000140DEECE0(hUnit, nSkillId);
        int nLeft = sub_0000000140C94950(ptGame, hUnit, 1, 0) - ptGame->nFrame;
        int nFrame = nFrames - nLeft;
        int nNext = nEventFrame + 1;
        sub_0000000140C9C6A0(ptGame, hUnit, *(int*)bcMax(&nFrame, &nNext));
        UNITS_SetUnitFlag40(hUnit, 1);
        if (!hTarget)
        {
            hTarget = (UNIT*)sub_0000000140E3B570(ptGame, hUnit, -1);
            if (!hTarget)
            {
                EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
                EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 1, ptGame->nFrame + 1, 0, 0, 0);
                return 0;
            }
        }
        int nRangeBonus = sub_00000001409F6B20(hUnit);
        if (sub_00000001409FDE50(hUnit, hTarget, nRangeBonus, nullptr) && !UnitIsDead(hUnit))
        {
            D2DamageStrc tDamage = {};
            if (UnitGetType(hUnit) == 0)
            {
                tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->an24[5] & gdwBitMasks[0] ? true : false, 0);
                tDamage.tHead.wResultFlags |= 8;
            }
            else
            {
                tDamage.tHead.wResultFlags = 9;
            }
            tDamage.tHead.n1C = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.tTail.n34 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[3], nSkillId, nSkillLevel);
            if (tDamage.tTail.n34 > 0)
                tDamage.tTail.b31 = ptSkillsTxt->n284;
        }
            sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
            if (UnitGetType(hUnit) == 1)
            {
#line 1171 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
                switch (sub_00000001403A8E10(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)))
                {
                case 211:
                case 436:
                    MONSTERMODE_UpdateModeAttackStats(hUnit, 5);
                    break;
                case 73:
                    MONSTERMODE_UpdateModeAttackStats(hUnit, 8);
                    break;
                default:
                    MONSTERMODE_UpdateModeAttackStats(hUnit, 4);
                    break;
                }
            }
            tDamage.tTail.nHitClass = 112;
            sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (Object_140C1E5D0*)&tDamage, ptSkillsTxt->nSrcDamage);
            Drain(ptGame, hUnit, hTarget, 0, true);
            UNITS_SetOverlay(hTarget, 147, 0);
        }
    }
    return 1;
}
