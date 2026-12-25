// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_1408558F0;
struct Object_1408558F0_1;
struct Object_1408558F0_2;
struct Object_1408558F0_2
{
    char _unk0x00[0x20];
};
struct Object_1408558F0_1
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct Object_1408558F0
{
    short n00;                              // 0x00
    char _unk0x02[0x282];
    unsigned char n284;                     // 0x284
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
int sub_000000014084DA60(int);   // 0x000000014084DA60
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int sub_0000000140AE76A0(unsigned char, void*, int, int, int);   // 0x0000000140AE76A0

// 0x00000001408558F0
void sub_00000001408558F0(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408558F0* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    int nLocal1 = 12;
    if (!pArg3 || !pArg4)
        return;
    Object_1408558F0_1* pLocal2 = (Object_1408558F0_1*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (pLocal2)
    {
        int nLocal3 = sub_00000001409D6F60(nArg1, pArg2, pArg4->n00, nArg5, 1);
        int nLocal4 = sub_00000001409D70E0(nArg1, pArg2, pArg4->n00, nArg5, 1);
        *pArg8 = sub_000000014084DA60(pArg4->n284);
        int nLocal5 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x93B);
        int nLocal6 = pLocal2->an14[0];
        int nLocal7 = sub_0000000140AE76A0(nArg1, pArg2, nLocal6, nLocal5, nArg5);
        if (nLocal7 == 0)
            nLocal7 = 1;
        int nLocal8 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x940);
        int nLocal9 = pLocal2->an14[1];
        int nLocal10 = sub_0000000140AE76A0(nArg1, pArg2, nLocal9, nLocal8, nArg5);
        if (nLocal10 == 0)
            nLocal10 = 1;
        nLocal3 = nLocal3 * 12 * nLocal7 / nLocal10 >> 8;
        nLocal4 = nLocal4 * 12 * nLocal7 / nLocal10 >> 8;
        Object_1408558F0_2 tLocal11;
        sub_0000000140852510(nLocal3, nLocal4, &tLocal11);
        sub_0000000140387B90(pArg6, &tLocal11);
    }
}
