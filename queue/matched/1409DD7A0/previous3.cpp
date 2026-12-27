// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_1409D5AE0;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001409DD7A0
int sub_00000001409DD7A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2 || nArg3 < 0)
        return 0;
    Object_1409D5AE0* pLocal3 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg1, nArg2, 1);
    int nLocal4 = pLocal3 ? SkillsGetLevel(pArg1, pLocal3, 1, 0) : 0;
    switch (nArg2)
    {
    case 391:
    case 419:
        if (nArg3 == 0)
        {
            float fLocal5 = (float)sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[4], nArg2, nLocal4);
            float fLocal6 = (float)sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[5], nArg2, nLocal4);
            if (fLocal6 == 0.0f)
            {
                DebugTrace((char const*)"[SkillGetSkillPopcornParamValue] Cleave Calc6 Number of slices is 0");
                return 0;
            }
            int nLocal7 = 360;
            int nLocal8 = 0;
            int nLocal9 = (int)(fLocal5 / fLocal6 * 3.6e+02f);
            return *(int*)sub_0000000140502C70(&nLocal9, &nLocal8, &nLocal7);
        }
        break;
    default:
        DebugTrace((char const*)"[SkillGetSkillPopcornParamValue] No special-case for skill %d paramIdx %d", nArg2, nArg3);
    }
    return 0;
}
