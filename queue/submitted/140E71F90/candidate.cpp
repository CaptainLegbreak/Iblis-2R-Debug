// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2DamageStrc
{
    char _unk0x00[0x4];
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x12];
    int nPhysicalDamage;                // 0x18
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
D2DamageStrc* sub_0000000140C22720(UNIT*, UNIT*);   // 0x0000000140C22720
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140E71F90
int sub_0000000140E71F90(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    D2DamageStrc* pLocal3 = sub_0000000140C22720(pArg2, pLocal2);
    if (!pLocal3)
        return 0;
    if (pLocal3->wResultFlags & 1)
    {
        UNIT* pLocal4 = nullptr;
        if (UnitGetType(pArg2) == 1)
        {
            pLocal4 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
            if (!pLocal4)
                pLocal4 = pArg2;
        }
        int nLocal5 = StatsGetCurrentStat(pLocal4, 6, 0);
        int nLocal6 = StatsGetCurrentMaxHP(pLocal4);
        int nLocal7 = pLocal3->nPhysicalDamage < StatsGetCurrentStat(pLocal2, 6, 0) ? pLocal3->nPhysicalDamage : StatsGetCurrentStat(pLocal2, 6, 0);
        int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
        int nLocal9 = (int)sub_000000014040F460(nLocal7, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 282);
        nLocal5 += nLocal9;
        nLocal5 = (nLocal5 < 1 ? 1 : nLocal5) < nLocal6 ? nLocal5 < 1 ? 1 : nLocal5 : nLocal6;
        STATLIST_SetUnitStat(pLocal4, 6, nLocal5, 0);
    }
    Drain(pArg1, pArg2, pLocal2, 0, true);
    return 1;
}
