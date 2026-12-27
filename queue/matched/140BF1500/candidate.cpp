// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140BF1500)(void*, void*, int, int);
struct D2SkillsTxt;
struct UNIT;
struct Object_140BF1500;
struct Object_140BF1500_1;
struct Object_140BF1500_1
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};
struct Object_140BF1500
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};

extern Fn_140BF1500 g_00000001499C46A0[];   // 0x00000001499C46A0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x0000000140BF1500
void sub_0000000140BF1500(Object_140BF1500* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
    int nLocal3 = nArg5;
    if (nLocal1 <= 0)
        return;
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal1);
    if (!pLocal4)
        return;
    if (pLocal4->nA0 < 0 || pLocal4->nA0 >= DataTablesGetNumStates(pArg1->n106))
        return;
    Object_140BF1500_1* pLocal5 = (Object_140BF1500_1*)sub_000000014070C680(pArg1->n106, pLocal4->nA0);
    if (!pLocal5)
        return;
    if (pLocal5->n36 < 0 || pLocal5->n36 >= 191)
        return;
    if (g_00000001499C46A0[pLocal5->n36])
    {
        int nLocal6 = GetUnitCastId(pArg2);
        sub_00000001409F65C0((UNIT*)pArg2, nLocal3);
        g_00000001499C46A0[pLocal5->n36](pArg1, pArg2, nLocal1, nLocal2);
        sub_00000001409F65C0((UNIT*)pArg2, nLocal6);
    }
}
