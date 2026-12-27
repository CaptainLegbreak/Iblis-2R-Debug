// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2AiTickStrc;
struct D2GameStrc;
struct Object_140EF5BC0_2;
struct D2AiTickStrc
{
    char _unk0x00[0x10];
    void* hTarget;                      // 0x10
    char _unk0x18[0xC];
    int bCombat;                        // 0x24
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140EF5BC0_2
{
    char _unk0x00[0x24];
    unsigned char a24[80];
    unsigned short a74[22];
    short nA0;                          // 0xA0
    short nA2;                          // 0xA2
    char _unk0xA4[0x234];
    unsigned char n2D8;                 // 0x2D8
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EF5AA0(void*, void*, void*, int);   // 0x0000000140EF5AA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EF5BC0
int sub_0000000140EF5BC0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, D2AiTickStrc* pArg5)
{
    int nLocal1 = pArg5->bCombat;
    void* pLocal2 = pArg5->hTarget;
    Object_140EF5BC0_2* pLocal3 = (Object_140EF5BC0_2*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal3)
    {
        return 0;
    }
    if (!sub_0000000140EF5AA0(pArg1, pArg2, pArg3, nArg4))
    {
        return 0;
    }
    if (nLocal1)
    {
        switch (pLocal3->n2D8)
        {
        case 4:
        case 13:
            break;
        default:
            return 0;
        }
    }
    else
    {
        switch (pLocal3->n2D8)
        {
        case 4:
        case 13:
            return 0;
        }
    }
    if (pLocal3->n2D8 == 1 && pLocal3->nA0 > 0 && StatsGetState_1409D1C80((UNIT*)pArg3, pLocal3->nA0))
    {
        return 0;
    }
    if (!pLocal2)
    {
        switch (pLocal3->n2D8)
        {
        case 2:
        case 4:
        case 5:
        case 11:
        case 12:
        case 13:
            return 0;
        }
    }
    if (pLocal3->n2D8 == 2)
    {
        if (pLocal3->nA0 > 0 && StatsGetState_1409D1C80((UNIT*)pArg3, pLocal3->nA0))
        {
            return 0;
        }
        if (pLocal3->nA2 > 0 && StatsGetState_1409D1C80((UNIT*)pLocal2, pLocal3->nA2))
        {
            return 0;
        }
    }
    if (pLocal3->a24[0] & ((int*)gdwBitMasks)[2] && pLocal3->nA0 > 0 && StatsGetState_1409D1C80((UNIT*)pArg3, pLocal3->nA0))
    {
        void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg3, pLocal3->nA0);
        if (pLocal4)
        {
            int nLocal5 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal4, (short)pLocal3->a74[0], 0);
            if (nLocal5 >= 3)
            {
                return 0;
            }
        }
    }
    return 1;
}
