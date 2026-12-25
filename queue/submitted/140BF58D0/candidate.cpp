// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140BF58D0)(void*, void*, int, int);
struct D2SkillsTxt;
struct Object_140BF58D0;
struct ROOM;
struct UNIT;
struct Object_140BF58D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x2E6];
    short n2E6;                             // 0x2E6
};

extern Fn_140BF58D0 g_00000001499C50C8[];   // 0x00000001499C50C8
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140BF58D0
int sub_0000000140BF58D0(Object_140BF58D0* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (!pArg1 || !pArg2 || !UnitGetRoom(pArg2))
        return 0;
    int nLocal1 = 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal2)
        return 0;
    if (pLocal2->n2E6 < 0 || pLocal2->n2E6 >= 2)
        return 0;
    if (!g_00000001499C50C8[pLocal2->n2E6])
        nLocal1 = 1;
    else
        nLocal1 = g_00000001499C50C8[pLocal2->n2E6](pArg1, pArg2, nArg3, nArg4);
    return nLocal1;
}
