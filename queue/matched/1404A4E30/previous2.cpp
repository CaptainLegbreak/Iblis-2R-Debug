// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A3CF0;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};
struct Object_1404A3CF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    void* p28;                              // 0x28
};

void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void sub_000000014049F690(int, UNIT*, int, int, int);   // 0x000000014049F690
int sub_00000001404A3CF0(Object_1404A3CF0*, void*);   // 0x00000001404A3CF0
void sub_00000001404A3FE0(void*, int);   // 0x00000001404A3FE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404A4B30(void*, int, int);   // 0x00000001404A4B30
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404A4E10(void*);   // 0x00000001404A4E10
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int sub_00000001409D7B90(void*, void*);   // 0x00000001409D7B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404A4E30
void sub_00000001404A4E30(Object_1404A3CF0* pArg1, int nArg2, int nArg3)
{
    if (!sub_00000001404A3CF0(pArg1, nullptr))
        return;
    int nLocal1 = sub_00000001409D7B90(pArg1->p08, pArg1->p28);
    void* pLocal2 = sub_000000014039C750(nArg3, nArg2);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x742), 0));
    if (!pLocal2)
        return;
    D2SkillsTxt* pLocal3 = nullptr;
    if (pArg1->p28)
        pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1->p28);
    if (pLocal3 && pLocal3->n4E == 76)
    {
        sub_00000001404A4E10(pArg1);
        return;
    }
    int nLocal4 = sub_00000001409F6A00(pArg1->p08, pLocal2);
    if (sub_00000001409FDE50(pArg1->p08, pArg1->p10, nLocal4, nullptr))
    {
        sub_00000001404A3FE0(pArg1, 1);
        return;
    }
    if (pLocal3 && pLocal3->n4E == 19)
    {
        sub_00000001404A4B30(pArg1, nArg2, nArg3);
        return;
    }
    switch (nLocal1)
    {
    case 1:
    case 4:
        if (!(pArg1->n00 & 0x20))
        {
            UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
            sub_0000000140368290(1);
            if (pArg1->n00 & 1)
            {
                UNIT* pLocal5 = pArg1->p08;
                int nLocal6 = 6;
                int nLocal7;
                int nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
                sub_000000014049F690(nLocal8, pLocal5, nArg2, nArg3, 0);
            }
            if (pArg1->n00 & 2)
            {
                UNIT* pLocal9 = pArg1->p08;
                int nLocal10 = 13;
                int nLocal11;
                int nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal11, &nLocal10));
                sub_000000014049F690(nLocal12, pLocal9, nArg2, nArg3, 0);
            }
        }
        else
            sub_00000001404A3FE0(pArg1, 0);
        break;
    default:
        sub_00000001404A3FE0(pArg1, 1);
    }
}
