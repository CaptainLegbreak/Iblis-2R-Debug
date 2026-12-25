// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140ADC0E0;
struct UNIT;
struct Object_140ADC0E0
{
    char _unk0x00[0x54];
    short n54;                              // 0x54
    char c56;                               // 0x56
    char c57;                               // 0x57
    char c58;                               // 0x58
};
struct D2SkillsTxt
{
    char _unk0x00[0x110];
    short n110;                             // 0x110
    char _unk0x112[0x1];
    char c113;                              // 0x113
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140ADC0E0
int sub_0000000140ADC0E0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7)
{
    if (nArg2 != 0 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 412);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADC0E0* pLocal3 = (Object_140ADC0E0*)sub_00000001403A85A0(nLocal2, nLocal1);
        if (!pLocal3)
            return -1;
        int nLocal4 = pLocal3->n54;
        if (pArg6)
            *pArg6 = UnitGetGameX(pArg1) + pLocal3->c56;
        if (pArg7)
            *pArg7 = UnitGetGameY(pArg1) + pLocal3->c57;
        if (pArg5)
        {
            *pArg5 = pLocal3->c58;
            if (*pArg5 < 0 || *pArg5 >= 16)
                *pArg5 = 1;
        }
        return nLocal4;
    }
    else
    {
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg3);
        if (!pLocal5)
            return -1;
        if (pLocal5->n110 < 0 || pLocal5->n110 >= DataTablesGetMonsterCount(UnitGetGameVersion((UNIT const*)pArg1)))
            return -1;
        if (pArg6)
            *pArg6 = UnitGetGameX(pArg1);
        if (pArg7)
            *pArg7 = UnitGetGameY(pArg1);
        if (pArg5)
        {
            *pArg5 = pLocal5->c113;
            if (*pArg5 < 0 || *pArg5 >= 16)
                *pArg5 = 1;
        }
        return pLocal5->n110;
    }
}
