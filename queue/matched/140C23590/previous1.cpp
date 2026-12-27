// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140C23590;
struct Object_140C23590_1;
struct Object_140C23590_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140C23590
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D6B20(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int sub_00000001409D6D40(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
int sub_0000000140C22840(void*, int, void*, int, int, int, int, unsigned char);   // 0x0000000140C22840

// 0x0000000140C23590
void sub_0000000140C23590(Object_140C23590* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, Object_140C23590_1* pArg6)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg4);
    if (!pLocal1)
        return;
    int nLocal2 = sub_00000001409D6B20(pArg1->n106, pArg2, nArg4, nArg5, 0);
    int nLocal3 = sub_00000001409D6D40(pArg1->n106, pArg2, nArg4, nArg5, 0);
    pArg6->n18 = sub_0000000140C22840(pArg2, 0, nullptr, nLocal2, nLocal3, 0, 0, 128);
    sub_0000000140BF1F90(pArg2, pArg6, nArg4, nArg5);
}
