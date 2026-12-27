// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0xBA];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x1C];
    int anD8[1];                            // 0xD8
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409D9170
int sub_00000001409D9170(unsigned char nArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
        return 0;
    if (nArg4 <= 0)
        return 0;
    unsigned short nLocal2;
    unsigned short nLocal3;
    switch (nArg5)
    {
    case 0:
        nLocal3 = 342;
        nLocal2 = 345;
        break;
    case 1:
        nLocal3 = 343;
        nLocal2 = 346;
        break;
    case 2:
        nLocal3 = 344;
        nLocal2 = 347;
        break;
    case 3:
        nLocal3 = 166;
        break;
    case 4:
        nLocal3 = 206;
        break;
    case 5:
        nLocal3 = 207;
        break;
    case 6:
        nLocal3 = 203;
        break;
    case 7:
        nLocal3 = 209;
        break;
    default:
        return 0;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 14; ++nLocal4)
    {
        if (pLocal1->anBA[nLocal4] == nLocal3 || pLocal1->anBA[nLocal4] == nLocal2)
            break;
    }
    if (nLocal4 >= 14)
        return 0;
    return sub_0000000140AE7590(nArg1, pArg2, pLocal1->anD8[nLocal4], nArg3, nArg4);
}
