// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
int SKILLS_GetLevelRequirementForCharges(unsigned char, int);   // 0x00000001409D63C0

// 0x0000000140B1C740
int sub_0000000140B1C740(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg2;
    if (nLocal1 == 0)
    {
        nLocal1 = nArg3 - SKILLS_GetLevelRequirementForCharges(nArg1, nArg4);
        nLocal1 = nLocal1 / 4 + 1;
        nLocal1 = (nLocal1 > 1 ? nLocal1 : 1) < DataTablesGetSkillMax(nArg1, nArg4) ? nLocal1 > 1 ? nLocal1 : 1 : DataTablesGetSkillMax(nArg1, nArg4);
    }
    else if (nLocal1 < 0)
    {
        int nLocal2 = SKILLS_GetLevelRequirementForCharges(nArg1, nArg4);
        int nLocal3 = 99 - nLocal2;
        if (nLocal3 < 1)
            nLocal3 = 1;
        nLocal3 /= -nLocal1;
        if (nLocal3 < 1)
            nLocal3 = 1;
        nLocal1 = (nArg3 - nLocal2) / nLocal3;
        if (nLocal1 <= 0)
            nLocal1 = 1;
    }
    return nLocal1;
}
