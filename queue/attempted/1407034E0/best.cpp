// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef int (*Fn_1407034E0)(void*, int, int);
struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_140468C10;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x119];
    short n13E;                             // 0x13E
    char _unk0x140[0xA];
    short n14A;                             // 0x14A
    char _unk0x14C[0xA];
    short n156;                             // 0x156
    char _unk0x158[0x6];
    short n15E;                             // 0x15E
    short n160;                             // 0x160
    char _unk0x162[0xAA];
    short n20C;                             // 0x20C
    char _unk0x20E[0x26];
    int n234;                               // 0x234
    int n238;                               // 0x238
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int sgnDoSkill;   // 0x00000001499778D4
extern Fn_1407034E0 g_00000001499778E0[];   // 0x00000001499778E0
int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061A220(UNIT*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_00000001407050B0(int, void*, int, int, int, int, int, int, int);   // 0x00000001407050B0
void sub_0000000140708CF0(void*, int, int);   // 0x0000000140708CF0
bool sub_0000000140708E30(void*, int);   // 0x0000000140708E30
void sub_0000000140708F50(UNIT*, int, int);   // 0x0000000140708F50
bool sub_0000000140709030(void*);   // 0x0000000140709030
void* sub_00000001409D4B10(void*, void*);   // 0x00000001409D4B10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x00000001407034E0
int sub_00000001407034E0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (pLocal2->n14A < 0 || pLocal2->n14A >= sgnDoSkill)
        return 0;
    int nLocal3 = 0;
    if (pLocal2->n13E > 0)
    {
        int nLocal4 = 0;
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7 = 0;
        if (nArg4 != 0)
        {
            sub_0000000140704960(pArg1, &nLocal4, &nLocal5);
            if (nLocal4 != 0 && nLocal5 != 0)
            {
                nLocal6 = nLocal4;
                nLocal7 = nLocal5;
                int nLocal8 = UnitGetGameX(pArg1);
                int nLocal9 = nLocal4;
                nLocal4 = nLocal9 - nLocal8;
                int nLocal10 = UnitGetGameY(pArg1);
                int nLocal11 = nLocal5;
                nLocal5 = nLocal11 - nLocal10;
                nLocal6 += nLocal4;
                nLocal7 += nLocal5;
            }
        }
        if (pLocal2->an24[0] & gdwBitMasks[1])
        {
            void* pLocal12;
            int nLocal13;
            int nLocal14;
            int nLocal15;
            int nLocal16;
            if (pLocal12 = (nLocal16 = GetUnitCastId(pArg1), (nLocal15 = nLocal5, (nLocal14 = nLocal4, (nLocal13 = pLocal2->n13E, sub_000000014061A220(pArg1, nLocal13, nLocal14, nLocal15, nLocal6, nLocal7, nArg2, nArg3, nLocal16, 0))))))
                nLocal3 = 1;
        }
        else
        {
            int nLocal17 = nLocal5;
            int nLocal18 = nLocal4;
            int nLocal19 = GetUnitCastId(pArg1);
            int nLocal20 = pLocal2->n13E;
            void* pLocal21 = sub_00000001407050B0(nLocal20, pArg1, nArg2, nArg3, nLocal19, nLocal18, nLocal17, nLocal6, nLocal7);
            if (pLocal21)
                nLocal3 = 1;
        }
        UNITS_SetUnitFlag40(pArg1, 1);
    }
    int nCltDoFunc = pLocal2->n14A;
    if (nArg4 != 0 && pLocal2->n20C > 1)
        nCltDoFunc = pLocal2->n20C;
#line 1831 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nCltDoFunc >= 0 && nCltDoFunc < sgnDoSkill);
    if (nCltDoFunc >= 0 && nCltDoFunc < sgnDoSkill && g_00000001499778E0[nCltDoFunc])
    {
        if (g_00000001499778E0[nCltDoFunc](pArg1, nArg2, nArg3))
            nLocal3 = 1;
    }
    else
    {
        UNITS_SetUnitFlag40(pArg1, 1);
        nLocal3 = 1;
    }
    Object_140468C10* pLocal22 = (Object_140468C10*)sub_00000001409D4B10(pArg1, nullptr);
    if (pLocal22)
        sub_0000000140468C10(pLocal22);
    if (nLocal3 == 0)
        return 0;
    if (pLocal2->n156 > 0)
        sub_0000000140601530(pLocal2->n156, pArg1, 0, 0, 0);
    if (pLocal2->n160 > 0)
    {
        UNIT* pLocal23 = UnitGetEnemy(pArg1);
        if (pLocal23)
            sub_0000000140601530(pLocal2->n160, pLocal23, 0, 0, 0);
    }
    if (pLocal2->n15E > 0)
    {
        UNIT* pLocal24 = UnitGetEnemy(pArg1);
        if (pLocal24)
            sub_000000014053BCA0(pLocal24, pLocal2->n15E, 2, 0, 0, 0, 0);
    }
    if (pArg1 == UnitGetControl(sub_0000000140367E00()) && nArg5)
    {
        int nLocal25 = sub_0000000140AE7590(nLocal1, (Object_1401B5340*)pArg1, pLocal2->n234, nArg2, nArg3);
        if (nLocal25 > 0)
            sub_0000000140708E30(pArg1, nLocal25);
        int nLocal26 = sub_0000000140AE7590(nLocal1, (Object_1401B5340*)pArg1, pLocal2->n238, nArg2, nArg3);
        if (nLocal26 > 0)
            sub_0000000140708F50(pArg1, nLocal26, nArg2);
        if (!sub_0000000140709030(pLocal2) || pLocal2->an24[4] & gdwBitMasks[5])
            sub_0000000140708CF0(pArg1, nArg2, nArg3);
    }
    return 1;
}
