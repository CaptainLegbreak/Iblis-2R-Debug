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
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E55600
void sub_0000000140E55600(UNIT* pArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5)
{
    if (!pArg1 || !pArg2)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!pArg3)
    {
        pArg3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg4);
        if (!pArg3)
            return;
    }
    for (int nLocal2 = 0; nLocal2 < 14; ++nLocal2)
    {
        int nLocal3 = pArg3->anBA[nLocal2];
        if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumStats(nLocal1))
            continue;
        void* pLocal4 = DataTablesGetItemStatCost(nLocal1, nLocal3);
        if (!pLocal4)
            continue;
        int nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pArg3->anD8[nLocal2], nArg4, nArg5);
        if (nLocal5 == 0)
            continue;
        sub_0000000140914E60(nLocal1, pArg2, nLocal3, nLocal5, 0);
        switch (nLocal3)
        {
        case 68:
            StatListSetStat(nLocal1, pArg2, 69, nLocal5, 0);
        }
    }
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 312);
}
