// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_14051FA70;
struct Object_14051FA70_1;
struct Object_14051FA70_2;
struct Object_14051FA70_3;
struct Object_14051FA70_4;
struct Object_14051FA70_5;
struct Object_14051FA70_6;
struct Object_14051FA70_7;
struct Object_1409D5AE0;
struct UNIT;
struct Object_14051FA70_7
{
    void* _unk0x00[2];
};
struct Object_14051FA70_6
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_14051FA70_5
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_14051FA70_4
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_14051FA70_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14051FA70_2
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_14051FA70_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14051FA70
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                    // 0x26E8
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014052E7A0(void*, void*);   // 0x000000014052E7A0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0
bool sub_0000000140532670(void*, ...);   // 0x0000000140532670
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x000000014051FA70
float sub_000000014051FA70(Object_14051FA70* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    unsigned int nLocal1 = sub_000000014039CF70(pArg2);
    void* pLocal2 = &pArg1->n1950;
    Object_14051FA70_1* pLocal3 = (Object_14051FA70_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)nLocal1);
    void* pLocal4 = &pArg1->n26E8;
    float fLocal5 = ((Object_14051FA70_2*)sub_0000000140531BC0(pLocal4, (void*)(long long)pLocal3->n24))->f08;
    void* pLocal6 = &pArg1->n26E8;
    if (((Object_14051FA70_3*)sub_0000000140531BC0(pLocal6, (void*)(long long)pLocal3->n24))->n10)
    {
        int nLocal7 = pLocal3->n24;
        unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
        D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal8, nLocal7);
        if (pLocal9)
        {
            Object_1409D5AE0* pLocal10 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, pLocal3->n24, pLocal3->n28);
            int nLocal11 = SkillsGetLevel(pArg2, pLocal10, 1, 0);
            void* pLocal12;
            void* pLocal13;
            if (!nArg3 && ((Object_14051FA70_4*)(pLocal13 = &pArg1->n26E8, sub_0000000140531BC0(pLocal13, (void*)(long long)pLocal3->n24)))->n14 >= 0 && nLocal11 > ((Object_14051FA70_5*)(pLocal12 = &pArg1->n26E8, sub_0000000140531BC0(pLocal12, (void*)(long long)pLocal3->n24)))->n14)
            {
                void* pLocal14 = &pArg1->n26E8;
                nLocal11 = ((Object_14051FA70_6*)sub_0000000140531BC0(pLocal14, (void*)(long long)pLocal3->n24))->n14;
            }
            Object_14051FA70_7 tLocal15;
            int nLocal16;
            int nLocal17;
            unsigned char nLocal18;
            switch (pLocal3->n24)
            {
            case 132:
                nLocal17 = pLocal3->n24;
                nLocal16 = pLocal9->dwAuraRangeCalc;
                nLocal18 = UnitGetGameVersion((UNIT const*)pArg2);
                fLocal5 = (float)sub_0000000140AE7590(nLocal18, (Object_1401B5340*)pArg2, nLocal16, nLocal17, nLocal11);
                break;
            default:
                (void)(0 || !sub_0000000140532670(sub_000000014052E7A0(&tLocal15, pLocal3)) || (__debugbreak(), 0));
            }
        }
    }
    return fLocal5;
}
