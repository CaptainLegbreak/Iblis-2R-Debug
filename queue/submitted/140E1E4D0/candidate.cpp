// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140E1E4D0;
struct Object_140E1E4D0_1;
struct Object_140E1E4D0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    int n30;                                // 0x30
};
struct Object_140E1E4D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140E1E4D0
int sub_0000000140E1E4D0(Object_140E1E4D0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    Object_140E1E4D0_1* pLocal2 = (Object_140E1E4D0_1*)sub_00000001409D4A80(pArg2, nArg3, 0);
    if (!pLocal2)
        return 0;
    Object_140E1E4D0_1* pLocal3 = pLocal2;
    pLocal3->n28 = 1;
    pLocal3->n30 = -1;
    return 1;
}
