// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct D2StatListExStrc;
struct UNIT;
struct Object_140705C70;
struct Object_140705C70
{
    char _unk0x00[0x24];
    unsigned char a24[80];
    unsigned short a74[22];
    short nA0;                          // 0xA0
    char _unk0xA2[0x9C];
    short n13E;                         // 0x13E
    char _unk0x140[0xC];
    unsigned short a14C[5];
    short n156;                         // 0x156
    char _unk0x158[0x6];
    short n15E;                         // 0x15E
    short n160;                         // 0x160
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_00000001499778D4;   // 0x00000001499778D4
typedef void (*Fn_01499778E0)(void*,int,int);
extern Fn_01499778E0 g_00000001499778E0[];   // 0x00000001499778E0
int sub_000000014036B240();   // 0x000000014036B240
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061A220(UNIT*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
void sub_00000001409F4DE0(UNIT*, int);   // 0x00000001409F4DE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F5730(void*, unsigned int, unsigned int);   // 0x00000001409F5730
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00

// 0x0000000140705C70
void sub_0000000140705C70(void* hUnit, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6, int nArg7)
{
#line 2071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140705C70* pLocal2 = (Object_140705C70*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
    if (!pLocal2)
    {
        return;
    }
#line 2084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal2->nA0 >= 0 && pLocal2->nA0 < DataTablesGetNumStates(nLocal1), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver)");
    if (pLocal2->nA0 < 0 || pLocal2->nA0 >= DataTablesGetNumStates(nLocal1))
    {
        return;
    }
#line 2089 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT((short)pLocal2->a74[0] >= 0 && (short)pLocal2->a74[0] < DataTablesGetNumStats(nLocal1), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if ((short)pLocal2->a74[0] < 0 || (short)pLocal2->a74[0] >= DataTablesGetNumStats(nLocal1))
    {
        return;
    }
    void* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, pLocal2->nA0);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x832);
        int nLocal5 = UnitGetType((UNIT*)hUnit);
        pLocal3 = sub_0000000140914660(0, 0, nLocal5, nLocal4);
        if (!pLocal3)
        {
            return;
        }
        sub_0000000140914A40((D2StatListStrc*)pLocal3, pLocal2->nA0);
        sub_0000000140911120((UNIT*)hUnit, (D2StatListExStrc*)pLocal3, 1);
        StatListSetStat(nLocal1, pLocal3, (short)pLocal2->a74[0], nArg7, 0);
    }
    int nLocal7;
    int nLocal8;
    int nLocal6 = sub_0000000140704960((UNIT*)hUnit, &nLocal7, &nLocal8);
    void* pLocal9 = UnitGetEnemy(hUnit);
    if (pArg2)
    {
        sub_00000001409F7A00((UNIT*)hUnit, pArg2);
    }
    else
    {
        if (nArg5 && nArg6)
        {
            sub_00000001409F5730(hUnit, nArg5, nArg6);
        }
    }
    int nLocal10 = UnitGetDwGameVersion((UNIT*)hUnit);
    if (nArg5 && !nArg6)
    {
        sub_00000001409F4DE0((UNIT*)hUnit, nArg5);
    }
    int nLocal11 = GetUnitCastId((UNIT*)hUnit);
    --nArg7;
    if (pLocal2->a24[0] & ((int*)gdwBitMasks)[7])
    {
        int nLocal12 = 0;
        for (; nLocal12 < nArg7; ++nLocal12)
        {
            if (((long long*)g_00000001499778E0)[(long long)(short)pLocal2->a14C[nLocal12]])
            {
                sub_00000001409F65C0((UNIT*)hUnit, sub_000000014036B240());
                StatListSetStat(nLocal1, pLocal3, (short)pLocal2->a74[0], nLocal12 + 1, 0);
                ((void (*)(void*, int, int))((void*)((long long*)g_00000001499778E0)[(long long)(short)pLocal2->a14C[nLocal12]]))(hUnit, nArg3, nArg4);
            }
        }
        StatListSetStat(nLocal1, pLocal3, (short)pLocal2->a74[0], nArg7 + 1, 0);
    }
    if ((short)pLocal2->a14C[nArg7] >= 0 && (short)pLocal2->a14C[nArg7] < g_00000001499778D4)
    {
        sub_00000001409F65C0((UNIT*)hUnit, sub_000000014036B240());
        if (pLocal2->n13E > 0)
        {
            if (pLocal2->a24[0] & ((int*)gdwBitMasks)[1])
            {
                int nLocal13;
                int nLocal14;
                sub_0000000140704960((UNIT*)hUnit, &nLocal13, &nLocal14);
                int nLocal15 = GetUnitCastId((UNIT*)hUnit);
                int nLocal16 = nLocal14;
                int nLocal17 = nLocal13;
                int nLocal18 = pLocal2->n13E;
                sub_000000014061A220((UNIT*)hUnit, nLocal18, 0, 0, nLocal17, nLocal16, nArg3, nArg4, nLocal15, 0);
            }
            else
            {
                int nLocal19 = GetUnitCastId((UNIT*)hUnit);
                int nLocal20 = pLocal2->n13E;
                sub_0000000140704FD0((UNIT*)hUnit, nLocal20, nArg3, nArg4, nLocal19);
            }
            UNITS_SetUnitFlag40((UNIT*)hUnit, 1);
        }
        if (((long long*)g_00000001499778E0)[(long long)(short)pLocal2->a14C[nArg7]] && ((int (*)(void*, int, int))((void*)((long long*)g_00000001499778E0)[(long long)(short)pLocal2->a14C[nArg7]]))(hUnit, nArg3, nArg4))
        {
            if (pLocal2->n156 > 0)
            {
                sub_0000000140601530(pLocal2->n156, (UNIT*)hUnit, 0, 0, 0);
            }
            if (pLocal2->n160 > 0)
            {
                void* pLocal21 = UnitGetEnemy(hUnit);
                if (pLocal21)
                {
                    sub_0000000140601530(pLocal2->n160, (UNIT*)pLocal21, 0, 0, 0);
                }
            }
            if (pLocal2->n15E > 0)
            {
                void* pLocal22 = UnitGetEnemy(hUnit);
                if (pLocal22)
                {
                    sub_000000014053BCA0(pLocal22, pLocal2->n15E, 2, 0, 0, 0, 0);
                }
            }
        }
    }
    sub_00000001409F65C0((UNIT*)hUnit, nLocal11);
    sub_00000001409F7A00((UNIT*)hUnit, pLocal9);
    if (nLocal6 && !pLocal9)
    {
        sub_00000001409F5730(hUnit, nLocal7, nLocal8);
    }
    if (nArg5 && !nArg6)
    {
        sub_00000001409F4DE0((UNIT*)hUnit, nLocal10);
    }
}
