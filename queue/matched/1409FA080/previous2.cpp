// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x32];
    char c32;                               // 0x32
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001409FA080
int sub_00000001409FA080(UNIT* pArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        if (nArg3 == 10)
            return 1;
        if (nArg3 == 18)
        {
            if (!pArg1)
                break;
            D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
            if (!pLocal1)
                break;
            int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xE5B);
            D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
            if (!pLocal3)
                break;
            if (pLocal3->c32 == 10)
                return 1;
            break;
        }
        break;
    case 1:
        if (nArg3 == 7)
            return 1;
    }
    return 0;
}
