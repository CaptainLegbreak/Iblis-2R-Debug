// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_14051FD20;
struct Object_14051FD20_1;
struct Object_14051FD20_2;
struct Object_14051FD20_3;
struct Object_1409D5AE0;
struct UNIT;
struct Object_14051FD20_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14051FD20_2
{
    char _unk0x00[0x28];
    float f28;                              // 0x28
};
struct Object_14051FD20_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14051FD20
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
void* sub_000000014052E740(void*, void*);   // 0x000000014052E740
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0
bool sub_00000001405325D0(void*, ...);   // 0x00000001405325D0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x000000014051FD20
float sub_000000014051FD20(Object_14051FD20* pArg1, UNIT* pArg2)
{
    unsigned int nLocal1 = sub_000000014039CF70(pArg2);
    void* pLocal2 = &pArg1->n1950;
    Object_14051FD20_1* pLocal3 = (Object_14051FD20_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)nLocal1);
    void* pLocal4 = &pArg1->n26E8;
    float fLocal5 = ((Object_14051FD20_2*)sub_0000000140531BC0(pLocal4, (void*)(long long)pLocal3->n24))->f28;
    void* pLocal6 = &pArg1->n26E8;
    if (((Object_14051FD20_3*)sub_0000000140531BC0(pLocal6, (void*)(long long)pLocal3->n24))->n30)
    {
        int nLocal7 = pLocal3->n24;
        unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
        D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal8, nLocal7);
        if (pLocal9)
        {
            Object_1409D5AE0* pLocal10 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, pLocal3->n24, pLocal3->n28);
            int nLocal11 = SkillsGetLevel(pArg2, pLocal10, 1, 0);
            void* pLocal12;
            int nLocal13;
            int nLocal14;
            unsigned char nLocal15;
            switch (pLocal3->n24)
            {
            case 132:
                nLocal14 = pLocal3->n24;
                nLocal13 = pLocal9->dwAuraRangeCalc;
                nLocal15 = UnitGetGameVersion((UNIT const*)pArg2);
                fLocal5 = (float)sub_0000000140AE7590(nLocal15, (Object_1401B5340*)pArg2, nLocal13, nLocal14, nLocal11);
                break;
            default:
                (void)(0 || !sub_00000001405325D0(sub_000000014052E740(&pLocal12, pLocal3)) || (__debugbreak(), 0));
            }
        }
    }
    return fLocal5;
}
