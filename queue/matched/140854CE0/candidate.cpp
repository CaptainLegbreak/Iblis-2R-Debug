// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140854CE0;
struct Object_140854CE0_1;
struct Object_140854CE0_1
{
    char _unk0x00[0x20];
};
struct Object_140854CE0
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
void sub_00000001408548D0(unsigned char, void*, void*, void*, void*, void*, void*, int);   // 0x00000001408548D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_0000000140AE76A0(unsigned char, void*, int, int, int);   // 0x0000000140AE76A0

// 0x0000000140854CE0
void sub_0000000140854CE0(unsigned char nArg1, void* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, void* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    sub_00000001408548D0(nArg1, pArg4, &pArg8, pArg2, &nLocal1, &nLocal2, pArg3, nArg5);
    Object_140854CE0* pLocal3 = (Object_140854CE0*)sub_000000014038E6C0(nArg1, *pArg4);
    if (pLocal3)
    {
        int nLocal4 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x89A);
        int nLocal5 = pLocal3->an14[0];
        float fLocal6 = (float)sub_0000000140AE76A0(nArg1, pArg2, nLocal5, nLocal4, nArg5);
        int nLocal7 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x89B);
        int nLocal8 = pLocal3->an14[1];
        float fLocal9 = (float)sub_0000000140AE76A0(nArg1, pArg2, nLocal8, nLocal7, nArg5);
        nLocal1 = (int)((float)nLocal1 * ((1e+02f + fLocal6) / 1e+02f));
        nLocal2 = (int)((float)nLocal2 * ((1e+02f + fLocal9) / 1e+02f));
    }
    Object_140854CE0_1 tLocal10;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal10);
    sub_0000000140387B90(pArg6, &tLocal10);
}
