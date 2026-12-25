// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_1409D5AE0;
struct Object_140EEC0F0;
struct Object_140EEC0F0_1;
struct Object_140EEC0F0_2;
struct UNIT;
struct Object_140EEC0F0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EEC0F0_1
{
    Object_140EEC0F0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EEC0F0* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EEC0F0
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x16];
    short anBA[1];                          // 0xBA
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x234];
    int n234;                               // 0x234
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409D5EB0(void*);   // 0x00000001409D5EB0
int sub_00000001409D7B90(void*, void*);   // 0x00000001409D7B90
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140ED5350(void*, void*, void*, void*, int, void*, int, int);   // 0x0000000140ED5350
int sub_0000000140EF5EB0(void*, void*, void*, void*, int, int, void*);   // 0x0000000140EF5EB0
int sub_0000000140EF62B0(void*, void*, void*, void*);   // 0x0000000140EF62B0

// 0x0000000140EEC0F0
void sub_0000000140EEC0F0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEC0F0_1* pArg3)
{
    Object_140EEC0F0* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    UNIT* pLocal3 = pArg3->p10;
    int nLocal4 = pArg3->n24;
    int nLocal5 = pArg3->n20;
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    UNIT* pLocal6 = (UNIT*)sub_0000000140CC44A0(pArg2);
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, 100);
        return;
    }
    int nLocal7 = (pArg3->p28->anBA[2] > 1 ? pArg3->p28->anBA[2] : 1) < 256 ? pArg3->p28->anBA[2] > 1 ? pArg3->p28->anBA[2] : 1 : 256;
    nLocal7 *= 64;
    pArg3->p00->n48 -= pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2] + 1;
    if (pArg3->p00->n48 < 0 || pArg3->p00->n48 > nLocal7)
        pArg3->p00->n48 = 0;
    int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
    if (nLocal5 > pLocal1->an90[(unsigned long long)(unsigned int)nLocal2] || nLocal8 > pLocal1->an96[(unsigned long long)(unsigned int)nLocal2])
        pLocal3 = nullptr;
    if (sub_0000000140ED5350(pArg1, pArg2, pLocal3, pLocal6, nLocal4, pArg3, 0, 6))
        return;
    if (!pLocal3)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    void* pLocal9 = sub_00000001409F6480(pLocal6);
    void* pLocal10 = sub_00000001409F6420(pLocal6);
    if (!pLocal9 || !pLocal10)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal11 = sub_00000001409D54B0(pLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBD7);
    int nLocal12 = sub_00000001409D54B0(pLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBD8);
    int nLocal13 = sub_0000000140EF62B0(pArg2, pLocal6, pLocal9, pArg3);
    int nLocal14 = sub_0000000140EF62B0(pArg2, pLocal6, pLocal10, pArg3);
    sub_00000001409D4EB0(pArg2, nLocal11, nLocal13, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBDD);
    sub_00000001409D4EB0(pArg2, nLocal12, nLocal14, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBDE);
    Object_1409D5AE0* pLocal15 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal11, -1);
    Object_1409D5AE0* pLocal16 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal12, -1);
    if (!pLocal15 || !pLocal16)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    Object_1409D5AE0* pLocal17 = sub_0000000140491090(UNITS_GetSeed(pArg2), 2) ? pLocal16 : pLocal15;
    int nLocal18 = sub_00000001409D54B0(pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBEA);
    int nLocal19 = pArg3->p00->n4C > 1 ? pArg3->p00->n4C : 1;
    int nLocal20 = pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2] - (nLocal19 << 1);
    nLocal20 = (nLocal20 > 5 ? nLocal20 : 5) < 100 ? nLocal20 > 5 ? nLocal20 : 5 : 100;
    if (nLocal4 != 0 && sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < nLocal20)
    {
        pLocal17 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, 0, -1);
        nLocal18 = 0;
    }
    if (!sub_0000000140EF5EB0(pArg1, pArg2, pLocal6, pLocal17, nLocal18, nLocal4, pArg3))
    {
        pLocal17 = pLocal17 == pLocal16 ? pLocal15 : pLocal16;
        nLocal18 = sub_00000001409D54B0(pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBFD);
        if (!sub_0000000140EF5EB0(pArg1, pArg2, pLocal6, pLocal17, nLocal18, nLocal4, pArg3))
        {
            pLocal17 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, 0, -1);
            nLocal18 = 0;
            if (!pLocal17)
            {
                sub_00000001409D4EB0(pArg2, 0, 1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC05);
                pLocal17 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, 0, -1);
            }
        }
    }
    if (!pLocal17)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    nLocal18 = sub_00000001409D54B0(pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC13);
    int nLocal21 = sub_00000001409D7B90(pArg2, pLocal17);
    if (nLocal21 == 1)
    {
        if (nLocal4 != 0)
        {
            int nLocal22 = sub_00000001409D54B0(pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC1A);
            unsigned char nLocal23 = sub_00000001409D5EB0(pLocal17);
            sub_0000000140CC7D20(pArg1, pArg2, nLocal23, nLocal22, pLocal3, 0, 0, 0);
            D2SkillsTxt* pLocal24 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nLocal18);
            int nLocal25 = SkillsGetLevel(pArg2, pLocal17, 1, 0);
            nLocal25 = nLocal25 > 1 ? nLocal25 : 1;
            int nLocal26 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal24->n234, nLocal18, nLocal25);
            int nLocal27 = pArg1->dwGameFrame;
            pArg3->p00->n44 = nLocal27 + nLocal26 / 3 + 18;
        }
        else
            sub_0000000140CC8CD0(pArg1, pArg2, pLocal3);
        return;
    }
    int nLocal28 = sub_00000001409D54B0(pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC2A);
    unsigned char nLocal29 = sub_00000001409D5EB0(pLocal17);
    sub_0000000140CC7D20(pArg1, pArg2, nLocal29, nLocal28, pLocal3, 0, 0, 0);
    D2SkillsTxt* pLocal30 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nLocal18);
    int nLocal31 = SkillsGetLevel(pArg2, pLocal17, 1, 0);
    nLocal31 = nLocal31 > 1 ? nLocal31 : 1;
    int nLocal32 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal30->n234, nLocal18, nLocal31);
    int nLocal33 = pArg1->dwGameFrame;
    pArg3->p00->n44 = nLocal33 + nLocal32 / 3 + 18;
}
