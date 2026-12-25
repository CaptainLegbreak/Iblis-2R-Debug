// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140857A50;
struct Object_140857A50_1;
struct Object_140857A50_2;
struct Object_140857A50_2
{
    char _unk0x00[0x20];
};
struct Object_140857A50_1
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct Object_140857A50
{
    short n00;                              // 0x00
    char _unk0x02[0x24B];
    unsigned char n24D;                     // 0x24D
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
void sub_0000000140852360(unsigned char, void*, void*, void*, void*, int, int, void*, int, void*);   // 0x0000000140852360
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D6B20(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int sub_00000001409D6D40(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int sub_0000000140AE76A0(unsigned char, void*, int, int, int);   // 0x0000000140AE76A0

// 0x0000000140857A50
void sub_0000000140857A50(unsigned char nArg1, void* pArg2, void* pArg3, Object_140857A50* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    Object_140857A50_1* pLocal1 = (Object_140857A50_1*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (!pLocal1)
        return;
    int nLocal2 = sub_00000001409D6B20(nArg1, pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB3C), nArg5, 0) >> 8;
    int nLocal3 = sub_00000001409D6D40(nArg1, pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB3D), nArg5, 0) >> 8;
    int nLocal4 = sub_00000001409D6F60(nArg1, pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB3F), nArg5, 1) >> 8;
    int nLocal5 = nLocal2;
    nLocal2 = nLocal5 + nLocal4;
    int nLocal6 = sub_00000001409D70E0(nArg1, pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB40), nArg5, 1) >> 8;
    int nLocal7 = nLocal3;
    nLocal3 = nLocal7 + nLocal6;
    *pArg8 = 0;
    sub_0000000140852360(nArg1, pArg2, &nLocal2, &nLocal3, pArg8, 0, 0, pArg3, pArg4->n24D, nullptr);
    int nLocal8 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB45);
    int nLocal9 = pLocal1->an14[0];
    int nLocal10 = sub_0000000140AE76A0(nArg1, pArg2, nLocal9, nLocal8, nArg5);
    nLocal2 = (int)sub_000000014040F460(nLocal2, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB46);
    nLocal3 = (int)sub_000000014040F460(nLocal3, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB47);
    Object_140857A50_2 tLocal11;
    sub_0000000140852510(nLocal2, nLocal3, &tLocal11);
    sub_0000000140387B90(pArg6, &tLocal11);
}
