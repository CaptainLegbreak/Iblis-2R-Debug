// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_1408534B0;
struct Object_1408534B0_1;
struct Object_1408534B0_1
{
    char _unk0x00[0x20];
};
struct Object_1408534B0
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void sub_0000000140852360(unsigned char, void*, void*, void*, void*, int, int, void*, int, void*);   // 0x0000000140852360
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
void sub_0000000140852560(unsigned char, void*, void*, void*, int, void*, int, int, void*, void*, void*, void*, unsigned char);   // 0x0000000140852560
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
int sub_0000000140AE76A0(unsigned char, void*, int, int, int);   // 0x0000000140AE76A0

// 0x00000001408534B0
void sub_00000001408534B0(unsigned char nArg1, void* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8, void* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    Object_1408534B0* pLocal1 = (Object_1408534B0*)sub_000000014038E6C0(nArg1, *pArg4);
    if (!pLocal1)
        return;
    if (sub_00000001409FF520(pArg2))
    {
        int nLocal2 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x723);
        int nLocal3 = pLocal1->an14[0];
        int nLocal4 = sub_0000000140AE76A0(nArg1, pArg2, nLocal3, nLocal2, nArg5);
        int nLocal5 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x724);
        int nLocal6 = pLocal1->an14[1];
        int nLocal7 = sub_0000000140AE76A0(nArg1, pArg2, nLocal6, nLocal5, nArg5);
        sub_0000000140852560(nArg1, pArg2, pArg3, pArg4, nArg5, (void*)sub_0000000140852360, nLocal4, nLocal7, pArg6, pArg7, pArg8, pArg9, 1);
        return;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    *pArg8 = 0;
    int nLocal10 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x72D);
    int nLocal11 = pLocal1->an14[0];
    int nLocal12 = sub_0000000140AE76A0(nArg1, pArg2, nLocal11, nLocal10, nArg5);
    int nLocal13 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x72E);
    int nLocal14 = pLocal1->an14[1];
    int nLocal15 = sub_0000000140AE76A0(nArg1, pArg2, nLocal14, nLocal13, nArg5);
    sub_0000000140852360(nArg1, pArg2, &nLocal8, &nLocal9, pArg8, nLocal12, nLocal15, pArg3, 0, nullptr);
    Object_1408534B0_1 tLocal16;
    sub_0000000140852510(nLocal8, nLocal9, &tLocal16);
    sub_0000000140387B90(pArg6, &tLocal16);
}
