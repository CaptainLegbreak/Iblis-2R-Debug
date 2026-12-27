// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140C6CF20_1;
struct UNIT;
struct Object_140C6CF20_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x4];
};
struct D2SkillsTxt
{
    char _unk0x00[0x34];
    char n34;                           // 0x34
    char _unk0x35[0x3];
    Object_140C6CF20_1 at38[1];             // 0x38
};

void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A41060(unsigned char, int, int);   // 0x0000000140A41060

// 0x0000000140C6CF20
int sub_0000000140C6CF20(UNIT* pArg1, void* pArg2)
{
    if (!pArg2)
        return 0;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal1)
        return 0;
    int nLocal2;
    unsigned char nLocal3;
    if ((&pLocal1->at38[0])->an00[0] <= 0 || !(nLocal2 = (&pLocal1->at38[0])->an00[0], (nLocal3 = UnitGetGameVersion((UNIT const*)pArg1), sub_0000000140A41060(nLocal3, nLocal2, 48))))
        return 0;
    if (pLocal1->n34 != 2)
        return 0;
    if (!sub_00000001409D5A90(pArg1, pArg2))
        return 0;
    return 1;
}
