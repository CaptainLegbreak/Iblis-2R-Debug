// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x30];
    char c30;                               // 0x30
    char c31;                               // 0x31
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x2C];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int n4C;                                // 0x4C
};
struct D2SkillListStrc
{
    D2SkillStrc* p00;                       // 0x00
};

extern char g_0000000149E91180[];   // 0x0000000149E91180
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D40C0(unsigned char, int);   // 0x00000001409D40C0
void sub_00000001409D4120(void*, int, unsigned char);   // 0x00000001409D4120
void* sub_00000001409E2E40(void*);   // 0x00000001409E2E40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0

// 0x00000001409D4BD0
void* sub_00000001409D4BD0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return nullptr;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = sub_00000001409D40C0(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (nLocal2 != 0)
        STATES_ToggleState(pArg1, nLocal2, 1);
    D2SkillStrc* pLocal3 = UNITS_GetStartSkill(pArg1);
    int nLocal4 = 0;
    while (pLocal3)
    {
        if (pLocal3->pSkillsTxt == pLocal1 && pLocal3->n4C == -1)
        {
            nLocal4 = 1;
            break;
        }
        pLocal3 = pLocal3->pNextSkill;
    }
    if (nLocal4 == 0)
    {
        D2SkillListStrc* pLocal5 = UNITS_GetSkillList(pArg1);
        if (!pLocal5)
            return nullptr;
        D2SkillStrc* pLocal6 = (D2SkillStrc*)sub_00000001409E2E40(g_0000000149E91180);
        sub_00000001403361E0(pLocal6, (void*)88);
        pLocal6->pSkillsTxt = pLocal1;
        if (UnitGetType(pArg1) == 1)
            pLocal6->n10 = pLocal1->c31;
        else if (!UnitGetType(pArg1) && UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x457) == 6 && nArg2 == 5)
            pLocal6->n10 = 16;
        else
            pLocal6->n10 = pLocal1->c30;
        pLocal6->n40 = 1;
        pLocal6->n4C = -1;
        pLocal6->pNextSkill = nullptr;
        if (pLocal5->p00)
        {
            pLocal3 = pLocal5->p00;
            while (pLocal3->pNextSkill)
            {
                pLocal3 = pLocal3->pNextSkill;
            }
            pLocal3->pNextSkill = pLocal6;
        }
        else
            pLocal5->p00 = pLocal6;
        sub_00000001409D4120(pArg1, nArg2, 0);
        return pLocal6;
    }
    if (pLocal3->n40 < DataTablesGetSkillMax(UnitGetGameVersion((UNIT const*)pArg1), nArg2) || UnitGetType(pArg1) == 1)
        ++pLocal3->n40;
    sub_00000001409D4120(pArg1, nArg2, 0);
    return pLocal3;
}
