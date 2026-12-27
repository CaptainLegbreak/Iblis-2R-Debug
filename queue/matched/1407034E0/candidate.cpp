// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct Object_140468C10;
struct UNIT;
struct Object_1407034E0;
struct Object_1407034E0
{
    char _unk0x00[0x24];
    unsigned char a24[282];
    short n13E;                         // 0x13E
    char _unk0x140[0xA];
    short n14A;                         // 0x14A
    char _unk0x14C[0xA];
    short n156;                         // 0x156
    char _unk0x158[0x6];
    short n15E;                         // 0x15E
    short n160;                         // 0x160
    char _unk0x162[0xAA];
    short n20C;                         // 0x20C
    char _unk0x20E[0x26];
    unsigned int n234;                  // 0x234
    unsigned int n238;                  // 0x238
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_00000001499778D4;   // 0x00000001499778D4
typedef void(*Fn_g_00000001499778E0)(void*,int,int);
extern Fn_g_00000001499778E0 g_00000001499778E0[];   // 0x00000001499778E0
int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061A220(UNIT*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_00000001407050B0(int, void*, int, int, int, int, int, int, int);   // 0x00000001407050B0
void sub_0000000140708CF0(UNIT*, int, int);   // 0x0000000140708CF0
unsigned char sub_0000000140708E30(UNIT*, int);   // 0x0000000140708E30
void sub_0000000140708F50(UNIT*, int, int);   // 0x0000000140708F50
bool sub_0000000140709030(D2SkillsTxt*);   // 0x0000000140709030
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4B10(UNIT*, void*);   // 0x00000001409D4B10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001407034E0
int SKILLS_DoClientSkill(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1407034E0* pLocal2 = (Object_1407034E0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    if (pLocal2->n14A < 0 || pLocal2->n14A >= g_00000001499778D4)
    {
        return 0;
    }
    int nLocal3 = 0;
    if (pLocal2->n13E > 0)
    {
        int nLocal4 = 0;
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7 = 0;
        if (nArg4)
        {
            sub_0000000140704960((UNIT*)pArg1, &nLocal4, &nLocal5);
            if (nLocal4 && nLocal5)
            {
                nLocal6 = nLocal4;
                nLocal7 = nLocal5;
                int nLocal8 = UnitGetGameX((UNIT*)pArg1);
                int nLocal9 = nLocal4;
                nLocal4 = nLocal9 - nLocal8;
                int nLocal10 = UnitGetGameY((UNIT*)pArg1);
                int nLocal11 = nLocal5;
                nLocal5 = nLocal11 - nLocal10;
                nLocal6 += nLocal4;
                nLocal7 += nLocal5;
            }
        }
        if (pLocal2->a24[0] & ((int*)gdwBitMasks)[1])
        {
            int nLocal12 = GetUnitCastId((UNIT*)pArg1);
            int nLocal13 = nLocal5;
            int nLocal14 = nLocal4;
            int nLocal15 = pLocal2->n13E;
            void* pLocal16 = sub_000000014061A220((UNIT*)pArg1, nLocal15, nLocal14, nLocal13, nLocal6, nLocal7, nArg2, nArg3, nLocal12, 0);
            if (pLocal16)
            {
                nLocal3 = 1;
            }
        }
        else
        {
            int nLocal17 = nLocal5;
            int nLocal18 = nLocal4;
            int nLocal19 = GetUnitCastId((UNIT*)pArg1);
            int nLocal20 = pLocal2->n13E;
            void* pLocal21 = sub_00000001407050B0(nLocal20, pArg1, nArg2, nArg3, nLocal19, nLocal18, nLocal17, nLocal6, nLocal7);
            if (pLocal21)
            {
                nLocal3 = 1;
            }
        }
        UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    }
    int nLocal22 = pLocal2->n14A;
    if (nArg4 && pLocal2->n20C > 1)
    {
        nLocal22 = pLocal2->n20C;
    }
#line 1831 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(nLocal22 >= 0 && nLocal22 < g_00000001499778D4, "nCltDoFunc >= 0 && nCltDoFunc < sgnDoSkill");
    if (nLocal22 >= 0 && nLocal22 < g_00000001499778D4 && ((long long*)g_00000001499778E0)[nLocal22])
    {
        if (((int (*)(void*, int, int))((void*)((long long*)g_00000001499778E0)[nLocal22]))(pArg1, nArg2, nArg3))
        {
            nLocal3 = 1;
        }
    }
    else
    {
        UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
        nLocal3 = 1;
    }
    void* pLocal23 = sub_00000001409D4B10((UNIT*)pArg1, 0);
    if (pLocal23)
    {
        sub_0000000140468C10((Object_140468C10*)pLocal23);
    }
    if (!nLocal3)
    {
        return 0;
    }
    if (pLocal2->n156 > 0)
    {
        sub_0000000140601530(pLocal2->n156, (UNIT*)pArg1, 0, 0, 0);
    }
    if (pLocal2->n160 > 0)
    {
        void* pLocal24 = UnitGetEnemy(pArg1);
        if (pLocal24)
        {
            sub_0000000140601530(pLocal2->n160, (UNIT*)pLocal24, 0, 0, 0);
        }
    }
    if (pLocal2->n15E > 0)
    {
        void* pLocal25 = UnitGetEnemy(pArg1);
        if (pLocal25)
        {
            sub_000000014053BCA0(pLocal25, pLocal2->n15E, 2, 0, 0, 0, 0);
        }
    }
    if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && nArg5)
    {
        int nLocal26 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->n234, nArg2, nArg3);
        if (nLocal26 > 0)
        {
            sub_0000000140708E30((UNIT*)pArg1, nLocal26);
        }
        int nLocal27 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->n238, nArg2, nArg3);
        if (nLocal27 > 0)
        {
            sub_0000000140708F50((UNIT*)pArg1, nLocal27, nArg2);
        }
        if (!sub_0000000140709030((D2SkillsTxt*)pLocal2) || pLocal2->a24[4] & ((int*)gdwBitMasks)[5])
        {
            sub_0000000140708CF0((UNIT*)pArg1, nArg2, nArg3);
        }
    }
    return 1;
}
