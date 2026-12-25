// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char c112;                              // 0x112
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
int sub_00000001405114F0(int);   // 0x00000001405114F0
unsigned char sub_0000000140511940(UNIT*, int, int, unsigned char);   // 0x0000000140511940
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001408A1710
int sub_00000001408A1710(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    if (pLocal2->c112 > 0 && pLocal2->c112 < DataTablesGetNumPetTypes(nLocal1))
    {
        int nLocal4 = pLocal2->c112;
        unsigned char nLocal5 = 1;
        if (!sub_0000000140511940(pArg1, UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 215), nLocal4, 1))
            return 0;
    }
    else
    {
        int nLocal6 = sub_00000001405114F0(UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 223));
        if (nLocal6 <= 0 || nLocal6 >= DataTablesGetNumPetTypes(nLocal1))
            return 0;
    }
    return 1;
}
