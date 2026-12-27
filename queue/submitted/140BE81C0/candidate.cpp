// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1409D4600;
struct D2GameStrc;
struct UNIT;
struct Object_140BE81C0_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct Object_140BE81C0_1
{
    char _unk0x00[0x24];
    unsigned char a24[18];
    unsigned char n36;                  // 0x36
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                        // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001403A9410(unsigned char, int);   // 0x00000001403A9410
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D4600(void*, Object_1409D4600*);   // 0x00000001409D4600
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int PLRMODE_IsEndAnimDue(D2GameStrc*, void*);   // 0x0000000140BE7FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BE8010(void*, UNIT*, int, unsigned char);   // 0x0000000140BE8010
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950

// 0x0000000140BE81C0
int sub_0000000140BE81C0(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    unsigned char nLocal1 = StatsGetState_1409D1C80((UNIT*)pArg2, 54) ? true : false;
    if (!nLocal1)
    {
        if (nArg3 == 17 || !nArg3)
        {
            return 0;
        }
        if (nArg5)
        {
            return 0;
        }
    }
    D2SkillStrc* pLocal2 = (D2SkillStrc*)UNITS_GetUsedSkill((UNIT*)pArg2);
    if (!pLocal2 || (pArg4 && nArg3 != sub_00000001409D4600(pArg2, (Object_1409D4600*)pArg4)))
    {
        return 1;
    }
    int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 162);
    Object_140BE81C0_1* pLocal4 = (Object_140BE81C0_1*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal3);
    if (!pLocal4)
    {
        return 1;
    }
    if (pLocal4->a24[0] & ((int*)gdwBitMasks)[4])
    {
        bool nLocal5 = nArg5 || sub_00000001403A9410(pArg1->gameVersion, nLocal3) == 2;
        return sub_0000000140BE8010(pArg1, (UNIT*)pArg2, nArg3, (unsigned char)nLocal5);
    }
    int nLocal6 = -1;
    unsigned char nLocal7 = 0;
    if (pArg4)
    {
        nLocal6 = sub_00000001409D54B0(pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 184);
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal6);
        if (!pLocal8)
        {
            return 1;
        }
        nLocal7 = pLocal8->a24[0] & ((int*)gdwBitMasks)[4] ? true : false;
    }
    int nLocal9 = PLRMODE_IsEndAnimDue((D2GameStrc*)pArg1, pArg2);
    if (pLocal4->n36 > 0)
    {
        if (!(pLocal4->a24[3] & ((int*)gdwBitMasks)[7]))
        {
            nLocal9 = nLocal9 < 2 ? nLocal9 : 2;
        }
        else
        {
            if (nLocal3 == nLocal6)
            {
                if (sub_0000000140C94950(pArg1, pArg2, 0, 0))
                {
                    return 4;
                }
                else
                {
                    if (nLocal6 == 266 && pArg1->nFrame < pLocal2->nParam1)
                    {
                        return 4;
                    }
                    else
                    {
                        return 0;
                    }
                }
            }
            else
            {
                int nLocal10 = sub_0000000140C94950(pArg1, pArg2, 0, 0);
                if (!nLocal10)
                {
                    nLocal9 = 0;
                }
                else
                {
                    nLocal9 = nLocal10 - pArg1->nFrame + 1;
                }
            }
        }
    }
    if (pArg4 && !nLocal7)
    {
        int nLocal11 = 5;
        if (nLocal9 <= 1)
        {
            return 0;
        }
        else
        {
            if (nLocal9 <= 5)
            {
                return 4;
            }
            else
            {
                return 1;
            }
        }
    }
    switch (nArg3)
    {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
        if (nLocal9 <= 1)
        {
            return 0;
        }
        else
        {
            return 4;
        }
    default:
    {
        bool nLocal12 = !(pLocal4->a24[3] & ((int*)gdwBitMasks)[7]) || nLocal1;
        if (!nLocal12 && StatsGetState_1409D1C80((UNIT*)pArg2, 140))
        {
            void* pLocal13 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 140);
            int nLocal14 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal13, 164, 0);
            int nLocal15 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100);
            nLocal12 = nLocal14 > nLocal15;
        }
        if (!nLocal12 && StatsGetState_1409D1C80((UNIT*)pArg2, 42))
        {
            void* pLocal16 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 42);
            int nLocal17 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal16, 164, 0);
            int nLocal18 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100);
            nLocal12 = nLocal17 > nLocal18;
        }
        return nLocal12 != 0;
    }
    }
}
