// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2SkillListStrc;
struct D2SkillsTxt;
struct Object_1409DE080;
struct Object_1409DE080_1;
struct Object_1409DE080_2;
struct UNIT;
struct Object_1409DE080_2
{
    D2SkillsTxt* pSkillsTxt;            // 0x00
    Object_1409DE080_2* pNextSkill;     // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x2C];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                     // 0x4C
    int nCharges;                       // 0x50
    int n54;                                // 0x54
};
struct Object_1409DE080_1
{
    short* pSkillsTxt;                  // 0x00
    char _unk0x08[0x44];
    int nOwnerGUID;                     // 0x4C
};
struct Object_1409DE080
{
    short* pSkillsTxt;                  // 0x00
    char _unk0x08[0x44];
    int nOwnerGUID;                     // 0x4C
};
struct D2SkillsTxt
{
    char _unk0x00[0x30];
    char c30;                               // 0x30
};
struct D2SkillListStrc
{
    Object_1409DE080_2* p00;                // 0x00
    Object_1409DE080* p08;                  // 0x08
    Object_1409DE080_1* p10;                // 0x10
    void* p18;                              // 0x18
};

extern char g_0000000149E91180[];   // 0x0000000149E91180
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* sub_00000001409E2E40(void*);   // 0x00000001409E2E40
void sub_00000001409E5F20(void*, void*);   // 0x00000001409E5F20
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10

// 0x00000001409DE080
void sub_00000001409DE080(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg1 || UnitGetType(pArg1))
        return;
    if (nArg4 <= 0)
        return;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg3);
    if (!pLocal1)
        return;
    D2SkillListStrc* pLocal2 = UNITS_GetSkillList(pArg1);
    if (!pLocal2)
        return;
    if (nArg6 != 0)
    {
        Object_1409DE080* pLocal3 = pLocal2->p08;
        Object_1409DE080_1* pLocal4 = pLocal2->p10;
        int nLocal5 = *pLocal3->pSkillsTxt;
        int nLocal6 = *pLocal4->pSkillsTxt;
        if (nArg3 == nLocal5 && pLocal3->nOwnerGUID == nArg2)
            sub_00000001409D52D0(pArg1, 0, -1);
        if (nArg3 == nLocal6 && pLocal4->nOwnerGUID == nArg2)
            sub_00000001409D53C0(pArg1, 0, -1);
        if (pLocal2->p18 && nArg3 == sub_00000001409D54B0(pLocal2->p18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x4E5))
            pLocal2->p18 = nullptr;
        Object_1409DE080_2* pLocal7 = pLocal2->p00;
        Object_1409DE080_2* pLocal8 = nullptr;
        while (pLocal7)
        {
            if (pLocal7->nOwnerGUID == nArg2 && pLocal7->pSkillsTxt == pLocal1)
            {
                if (pLocal8)
                    pLocal8->pNextSkill = pLocal7->pNextSkill;
                else
                    pLocal2->p00 = pLocal7->pNextSkill;
                sub_00000001409E5F20(g_0000000149E91180, pLocal7);
                return;
            }
            pLocal8 = pLocal7;
            pLocal7 = pLocal7->pNextSkill;
        }
        return;
    }
    Object_1409DE080_2* pLocal9 = pLocal2->p00;
    Object_1409DE080_2* pLocal10 = nullptr;
    while (pLocal9)
    {
        if (pLocal9->nOwnerGUID == nArg2 && pLocal9->pSkillsTxt == pLocal1)
        {
            pLocal9->n54 = 1;
            pLocal9->n40 = nArg4;
            pLocal9->nCharges = nArg5;
            return;
        }
        pLocal10 = pLocal9;
        pLocal9 = pLocal9->pNextSkill;
    }
    Object_1409DE080_2* pLocal11 = (Object_1409DE080_2*)sub_00000001409E2E40(g_0000000149E91180);
    sub_00000001403361E0(pLocal11, (void*)88);
    pLocal11->pSkillsTxt = pLocal1;
    switch (Byte(pLocal1->c30))
    {
    case Byte(7):
    case Byte(8):
    case Byte(10):
    case Byte(11):
    case Byte(18):
        pLocal11->n10 = pLocal1->c30;
        break;
    default:
        pLocal11->n10 = 10;
    }
    pLocal11->n54 = 1;
    pLocal11->n40 = nArg4;
    pLocal11->nCharges = nArg5;
    pLocal11->nOwnerGUID = nArg2;
    pLocal11->pNextSkill = nullptr;
    if (pLocal10)
    {
        pLocal10->pNextSkill = pLocal11;
        return;
    }
    pLocal2->p00 = pLocal11;
}
