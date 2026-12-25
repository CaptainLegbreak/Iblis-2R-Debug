// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_1408554A0;
struct Object_1408554A0_1;
struct Object_1408554A0_2;
struct Object_1408554A0_3;
struct Object_1408554A0_4;
struct Object_1408554A0_5;
struct Object_1408554A0_6;
struct Object_1408554A0_7;
struct Object_1408554A0
{
    short n00;                          // 0x00
};
struct Object_1408554A0_1
{
    int n00;                            // 0x00
};
struct Object_1408554A0_2
{
    char _unk0x00[0x14];
    int a14[1];
};
struct Object_1408554A0_3
{
    int n00;                            // 0x00
};
struct Object_1408554A0_4
{
    void* _unk0x00[4];
};
struct Object_1408554A0_5
{
    void* _unk0x00[4];
};
struct Object_1408554A0_6
{
    void* _unk0x00[4];
};
struct Object_1408554A0_7
{
    long long _unk0x00[4];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void SKILLDESC_FormatValueOrRange(void*, int, int, unsigned char);   // 0x000000014084E870
void sub_0000000140852360(unsigned char, void*, void*, void*, void*, int, int, void*, int, void*);   // 0x0000000140852360
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_0000000140AE76A0(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE76A0

// 0x00000001408554A0
void sub_00000001408554A0(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408554A0* pArg4, int nArg5, void* pArg6, void* pArg7, Object_1408554A0_1* pArg8, Object_1408554A0_3* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    Object_1408554A0_2* pLocal1 = (Object_1408554A0_2*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    pArg8->n00 = 0;
    int nLocal4 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x902);
    unsigned int nLocal5 = pLocal1->a14[0];
    int nLocal6 = sub_0000000140AE76A0(nArg1, pArg2, nLocal5, nLocal4, nArg5);
    int nLocal7 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x903);
    unsigned int nLocal8 = pLocal1->a14[1];
    int nLocal9 = sub_0000000140AE76A0(nArg1, pArg2, nLocal8, nLocal7, nArg5);
    sub_0000000140852360(nArg1, pArg2, &nLocal2, &nLocal3, pArg8, nLocal6, nLocal9, pArg3, 0, 0);
    int nLocal10 = 0;
    int nLocal11 = SKILLS_GetMinPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal12 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    pArg9->n00 = 0;
    if (!nLocal2 && !nLocal3)
    {
        Object_1408554A0_4 tLocal13;
        sub_0000000140852510(nLocal11, nLocal12, &tLocal13);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal13);
        pArg8->n00 = pArg9->n00;
        return;
    }
    if (!nLocal11 && !nLocal12)
    {
        Object_1408554A0_5 tLocal14;
        sub_0000000140852510(nLocal2, nLocal3, &tLocal14);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal14);
        return;
    }
    Object_1408554A0_6 tLocal15;
    SKILLDESC_FormatValueOrRange(&tLocal15, nLocal2, nLocal3, 0);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal15);
    Object_1408554A0_7 tLocal16;
    SKILLDESC_FormatValueOrRange(&tLocal16, nLocal11, nLocal12, 0);
    sub_0000000140387B90((LootFilterString*)pArg7, &tLocal16);
}
