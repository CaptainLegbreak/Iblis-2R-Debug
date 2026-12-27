// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_0000000140BE8010(void*, void*, int, unsigned char);   // 0x0000000140BE8010
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140BE81C0(void*, void*, int, void*, int);   // 0x0000000140BE81C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE7DA0
int sub_0000000140BE7DA0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, int nArg5)
{
    if (nArg5 != 0 && nArg3 != 1 && nArg3 != 5)
        return 1;
    unsigned char nLocal1 = 0;
    if (pArg4)
    {
        int nLocal2 = sub_00000001409D54B0(pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 324);
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2);
        if (!pLocal3)
            return 1;
        nLocal1 = pLocal3->an24[0] & gdwBitMasks[4] ? true : false;
    }
    switch (pArg2->dwAnimMode)
    {
    case 0:
        if (nArg3 == 17)
            return 0;
        return 1;
    case 17:
        if (nArg5 != 0 && !StatsGetState_1409D1C80(pArg2, 7))
            return 0;
        return 1;
    case 2:
    case 3:
    case 6:
        if (pArg4 && nLocal1)
            return 1;
        else
            return 0;
    case 1:
    case 5:
        return 0;
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
        return sub_0000000140BE81C0(pArg1, pArg2, nArg3, pArg4, nArg5);
    case 4:
    case 9:
    case 19:
        return sub_0000000140BE8010(pArg1, pArg2, nArg3, nArg5 != 0 ? true : false);
    }
    return 1;
}
