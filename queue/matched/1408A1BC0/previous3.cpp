// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_1408A1BC0;
struct Object_1408A1BC0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
};
struct D2SkillsTxt
{
    char _unk0x00[0x16C];
    int an16C[1];                           // 0x16C
    char _unk0x170[0x20];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014072EB70(void*, int, int);   // 0x000000014072EB70
void sub_00000001408A2D60(void*, int);   // 0x00000001408A2D60
void sub_00000001408A6A40(void*, void*);   // 0x00000001408A6A40
void* sub_00000001408A6BF0(void*);   // 0x00000001408A6BF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070

// 0x00000001408A1BC0
int sub_00000001408A1BC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (pLocal2)
    {
        int nLocal3 = COMPOSITIsRangedAttack(pArg1) ? 0 : sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[4], nArg2, nArg3);
        if (nLocal3 > 0)
        {
            int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an16C[1], nArg2, nArg3);
            int nLocal5 = 0;
            int nLocal6 = nLocal3 - 1;
            int nLocal7 = *(int*)sub_0000000140502C70(&nLocal6, &nLocal5, &nLocal4);
            Object_1408A1BC0 tLocal8;
            tLocal8.p00 = pArg1;
            tLocal8.n08 = nLocal7;
            void* pLocal9 = sub_00000001408A6BF0(sub_0000000140A2E750());
            sub_00000001408A6A40(pLocal9, &tLocal8);
        }
    }
    sub_00000001408A2D60(pArg1, nArg2);
    return sub_000000014072EB70(pArg1, nArg2, nArg3);
}
