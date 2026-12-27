// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140E80040;
struct UNIT;
struct Object_140EB4F80;
struct Object_140EB4F80_1;
struct Object_140EB4F80_2;
struct Object_140EB4F80_3;
struct Object_140EB4F80
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EB4F80_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140EB4F80_2
{
    int n00;                            // 0x00
};
struct Object_140EB4F80_3
{
    int n00;                            // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void* sub_0000000140E80040(Object_140E80040*);   // 0x0000000140E80040
int sub_0000000140E904D0(UNIT*, int, int);   // 0x0000000140E904D0
int AIBAAL_GetUberTargetScore(void*, void*);   // 0x0000000140EB4B10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EB4F80
void* AIBAAL_GetUberTarget(void* pArg1, void* pArg2, Object_140EB4F80_3* pArg3, Object_140EB4F80_2* pArg4, void* pfnCull)
{
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2_ASSERT_TEXT(pfnCull, "pfnCull");
    void* pLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_140EB4F80* pLocal4 = (Object_140EB4F80*)sub_0000000140E80040((Object_140E80040*)pArg1);
    Object_140EB4F80_1* pLocal5 = (Object_140EB4F80_1*)pLocal4->p00;
    int nLocal6 = UnitGetGameX((UNIT*)pArg2);
    int nLocal7 = UnitGetGameY((UNIT*)pArg2);
    unsigned char nLocal8 = UnitGetAct((UNIT*)pArg2);
    int nLocal9 = 0;
    for (; nLocal9 < 8; ++nLocal9)
    {
        if (pLocal5)
        {
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
            D2_ASSERT_TEXT(!UnitGetType((UNIT*)pLocal5->p00), "UnitGetType(ptTargetNode->hUnit) == UNIT_PLAYER");
            void* pLocal10 = pLocal5->p00;
            if (((int (*)(void*, void*))pfnCull)(pArg2, pLocal10))
            {
                int nLocal11 = UnitGetMode((UNIT const*)pLocal10);
                int nLocal12;
                if (nLocal11 == 17 || !nLocal11)
                {
                    nLocal12 = 0;
                }
                else
                {
                    nLocal12 = AIBAAL_GetUberTargetScore(pArg2, pLocal10);
                }
                while (pLocal5)
                {
                    if (nLocal2 < nLocal12)
                    {
                        nLocal2 = nLocal12;
                        pLocal1 = pLocal10;
                    }
                    ++nLocal3;
                    pLocal5 = (Object_140EB4F80_1*)pLocal5->p10;
                    if (pLocal5)
                    {
                        pLocal10 = pLocal5->p00;
                        nLocal12 = AIBAAL_GetUberTargetScore(pArg2, pLocal10);
                    }
                }
            }
        }
        pLocal4 = (Object_140EB4F80*)(&pLocal4->n08);
        pLocal5 = (Object_140EB4F80_1*)pLocal4->p00;
    }
    if (pLocal5)
    {
        while (pLocal5)
        {
            void* pLocal13 = pLocal5->p00;
            if (nLocal8 == UnitGetAct((UNIT*)pLocal13))
            {
                int nLocal14 = AIBAAL_GetUberTargetScore(pArg2, pLocal13);
                if (nLocal2 < nLocal14)
                {
                    nLocal2 = nLocal14;
                    pLocal1 = pLocal13;
                }
                ++nLocal3;
            }
            pLocal5 = (Object_140EB4F80_1*)pLocal5->p10;
        }
    }
    ++nLocal9;
    pLocal4 = (Object_140EB4F80*)(&pLocal4->n08);
    pLocal5 = (Object_140EB4F80_1*)pLocal4->p00;
    void* pLocal15 = 0;
    int nLocal16 = 0;
    if (pLocal5)
    {
        while (pLocal5)
        {
            void* pLocal17 = pLocal5->p00;
            if (nLocal8 == UnitGetAct((UNIT*)pLocal17))
            {
                int nLocal18 = AIBAAL_GetUberTargetScore(pArg2, pLocal17);
                if (nLocal16 < nLocal18)
                {
                    nLocal16 = nLocal18;
                    pLocal15 = pLocal17;
                }
            }
            pLocal5 = (Object_140EB4F80_1*)pLocal5->p10;
        }
    }
    if (pLocal15)
    {
        int nLocal19 = sub_0000000140E904D0((UNIT*)pLocal15, nLocal6, nLocal7);
        if (nLocal19 < 5 && !sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pLocal1, 0, 0))
        {
            void* pLocal20 = sub_00000001409F41F0((UNIT*)pArg2);
            PATH_SetPathTarget(pLocal20, pLocal1);
            sub_00000001409E9480((D2DynamicPathStrc*)pLocal20, 2);
            PATH_CalculatePath(pLocal20, pArg2, 0, 1);
            if (!sub_00000001409E88A0((D2DynamicPathStrc*)pLocal20))
            {
                pLocal1 = pLocal15;
                nLocal2 = nLocal16;
            }
        }
    }
    pArg4->n00 = nLocal3;
    pArg3->n00 = nLocal2;
    return pLocal1;
}
