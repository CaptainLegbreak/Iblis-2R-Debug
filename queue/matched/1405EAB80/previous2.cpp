// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1403977E0;
struct TargetingController;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x2C];
    char c2C;                               // 0x2C
};
struct TargetingController
{
    char _unk0x00[0x1760];
    unsigned char n1760;                    // 0x1760
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
float sub_00000001405E6020(TargetingController*, UNIT*, UNIT*, int);   // 0x00000001405E6020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001405EAB80
float sub_00000001405EAB80(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    float fLocal1 = -1.0f;
    int nLocal2 = ((D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nArg4))->c2C;
    for (int* pLocal3 = (int*)sub_00000001403963A0(&pArg1->n1760); (void*)pLocal3 != (void*)sub_00000001403977E0((Object_1403977E0*)(&pArg1->n1760)); ++pLocal3)
    {
        if (nLocal2 == *pLocal3)
        {
            fLocal1 = sub_00000001405E6020(pArg1, pArg2, pArg3, *pLocal3);
            if (fLocal1 != -1.0f)
                return fLocal1;
        }
    }
    return fLocal1;
}
