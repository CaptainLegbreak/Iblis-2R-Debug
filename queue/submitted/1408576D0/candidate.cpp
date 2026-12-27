// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct D2SkillsTxt;
struct Object_1408576D0;
struct Object_1408576D0_1;
struct Object_1408576D0_2;
struct Object_1408576D0_3;
struct Object_1408576D0_4;
struct Object_1408576D0_4
{
    char _unk0x00[0x20];
};
struct Object_1408576D0_3
{
    char _unk0x00[0x20];
};
struct Object_1408576D0_2
{
    char _unk0x00[0x20];
};
struct Object_1408576D0_1
{
    char _unk0x00[0x20];
};
struct Object_1408576D0
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
    char _unk0x18[0x20];
    short an38[1];                          // 0x38
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void sub_000000014084E200(unsigned char, void*, D2SkillsTxt*, int, int*, int*, int*);   // 0x000000014084E200
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014084E3B0(unsigned char, void*, int, int, int, int, void*, void*, void*);   // 0x000000014084E3B0
// iblis: differs this caller does not show the class behind the pointer
int SKILLDESC_FormatValueOrRange(void*, int, int, unsigned char);   // 0x000000014084E870
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_0000000140AE76A0(unsigned char, void*, int, int, int);   // 0x0000000140AE76A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408576D0
void sub_00000001408576D0(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xAF4);
    Object_1408576D0* pLocal2 = (Object_1408576D0*)sub_000000014038E6C0(nArg1, nLocal1);
    if (!pLocal2)
        return;
    int nLocal3 = 0;
    int nLocal4 = 0;
    *pArg8 = 0;
    sub_000000014084E200(nArg1, pArg2, pArg4, nArg5, &nLocal3, &nLocal4, pArg8);
    int nLocal5 = 0;
    int nLocal6 = 0;
    *pArg9 = 0;
    if (pLocal2->an38[0] >= 0)
    {
        int nLocal7 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB06);
        int nLocal8 = pLocal2->an14[0];
        int nLocal9 = sub_0000000140AE76A0(nArg1, pArg2, nLocal8, nLocal7, nArg5);
        if (nLocal9 == 0)
            nLocal9 = 1;
        int nLocal10 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB0B);
        int nLocal11 = pLocal2->an14[1];
        int nLocal12 = sub_0000000140AE76A0(nArg1, pArg2, nLocal11, nLocal10, nArg5);
        if (nLocal12 == 0)
            nLocal12 = 1;
        sub_000000014084E3B0(nArg1, pArg2, pLocal2->an38[0], nArg5, nLocal9, nLocal12, &nLocal5, &nLocal6, pArg9);
    }
    if (nLocal3 == 0 && nLocal4 == 0)
    {
        Object_1408576D0_1 tLocal13;
        sub_0000000140852510(nLocal5, nLocal6, &tLocal13);
        sub_0000000140387B90(pArg6, &tLocal13);
        *pArg8 = *pArg9;
        return;
    }
    if (nLocal5 == 0 && nLocal6 == 0)
    {
        Object_1408576D0_2 tLocal14;
        SKILLDESC_FormatValueOrRange(&tLocal14, nLocal3, nLocal4, 0);
        sub_0000000140387B90(pArg6, &tLocal14);
        return;
    }
    Object_1408576D0_3 tLocal15;
    SKILLDESC_FormatValueOrRange(&tLocal15, nLocal3, nLocal4, 0);
    sub_0000000140387B90(pArg6, &tLocal15);
    Object_1408576D0_4 tLocal16;
    SKILLDESC_FormatValueOrRange(&tLocal16, nLocal5, nLocal6, 0);
    sub_0000000140387B90(pArg7, &tLocal16);
}
