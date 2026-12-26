// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1409F4DE0;
struct Object_1409F65C0;
struct UNIT;
struct Object_140705780;
struct Object_140705780
{
    char _unk0x00[0xA0];
    short nA0;                          // 0xA0
    char _unk0xA2[0xAA];
    unsigned short a14C[5];
    short n156;                         // 0x156
    char _unk0x158[0x6];
    short n15E;                         // 0x15E
    short n160;                         // 0x160
};

extern int g_00000001499778D4;   // 0x00000001499778D4
typedef void(*Fn_g_00000001499778E0)(void*,int,int);
extern Fn_g_00000001499778E0 g_00000001499778E0[];   // 0x00000001499778E0
int sub_000000014036B240();   // 0x000000014036B240
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
void sub_00000001409F4DE0(Object_1409F4DE0*, int);   // 0x00000001409F4DE0
void sub_00000001409F5730(void*, unsigned int, unsigned int);   // 0x00000001409F5730
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00

// 0x0000000140705780
void sub_0000000140705780(void* hUnit, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6, unsigned char nArg7)
{
#line 1953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140705780* pLocal2 = (Object_140705780*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = UnitGetDwGameVersion((UNIT*)hUnit);
    int nLocal5;
    int nLocal6;
    int nLocal4 = sub_0000000140704960((UNIT*)hUnit, &nLocal5, &nLocal6);
    void* pLocal7 = UnitGetEnemy(hUnit);
    if (pArg2)
    {
        sub_00000001409F7A00((UNIT*)hUnit, pArg2);
        sub_00000001409F4DE0((Object_1409F4DE0*)hUnit, nArg7);
    }
    else
    {
        if (nArg5 && nArg6)
        {
            sub_00000001409F5730(hUnit, nArg5, nArg6);
            sub_00000001409F4DE0((Object_1409F4DE0*)hUnit, nArg7);
        }
    }
    if (nArg5 && !nArg6)
    {
        sub_00000001409F4DE0((Object_1409F4DE0*)hUnit, nArg5);
    }
    int nLocal8 = -1;
    if (pLocal2->nA0 >= 0 && pLocal2->nA0 < DataTablesGetNumStates(nLocal1))
    {
        void* pLocal9 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, pLocal2->nA0);
        if (pLocal9 && nArg3 == STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal9, 350, 0) && nArg4 == STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal9, 351, 0))
        {
            nLocal8 = STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal9, 202, 0);
            if (!nLocal8)
            {
                nLocal8 = sub_000000014036B240();
                StatListSetStat(nLocal1, pLocal9, 202, nLocal8, 0);
            }
        }
    }
    else
    {
        nLocal8 = sub_000000014036B240();
    }
#line 2009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(nLocal8 && nLocal8 != -1, "nSkillCastId && nSkillCastId != 0xFFFFFFFFU");
    int nLocal10 = GetUnitCastId((UNIT*)hUnit);
    sub_00000001409F65C0((Object_1409F65C0*)hUnit, nLocal8);
    if ((short)pLocal2->a14C[0] >= 0 && (short)pLocal2->a14C[0] < g_00000001499778D4 && ((long long*)g_00000001499778E0)[(long long)(short)pLocal2->a14C[0]] && ((int (*)(void*, int, int))((void*)((long long*)g_00000001499778E0)[(long long)(short)pLocal2->a14C[0]]))(hUnit, nArg3, nArg4))
    {
        if (pLocal2->n156 > 0)
        {
            sub_0000000140601530(pLocal2->n156, (UNIT*)hUnit, 0, 0, 0);
        }
        if (pLocal2->n160 > 0)
        {
            void* pLocal11 = UnitGetEnemy(hUnit);
            if (pLocal11)
            {
                sub_0000000140601530(pLocal2->n160, (UNIT*)pLocal11, 0, 0, 0);
            }
        }
        if (pLocal2->n15E > 0)
        {
            void* pLocal12 = UnitGetEnemy(hUnit);
            if (pLocal12)
            {
                sub_000000014053BCA0(pLocal12, pLocal2->n15E, 2, 0, 0, 0, 0);
            }
        }
    }
    sub_00000001409F65C0((Object_1409F65C0*)hUnit, nLocal10);
    sub_00000001409F7A00((UNIT*)hUnit, pLocal7);
    if (nLocal4 && !pLocal7)
    {
        sub_00000001409F5730(hUnit, nLocal5, nLocal6);
    }
    sub_00000001409F4DE0((Object_1409F4DE0*)hUnit, nLocal3);
}
