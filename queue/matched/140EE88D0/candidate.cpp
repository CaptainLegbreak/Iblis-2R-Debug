// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140E80040;
struct ROOM;
struct UNIT;
struct Object_140EE88D0;
struct Object_140EE88D0_1;
struct Object_140EE88D0_2;
struct Object_140EE88D0_3;
struct Object_140EE88D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EE88D0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140EE88D0_2
{
    int n00;                            // 0x00
};
struct Object_140EE88D0_3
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
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void* sub_0000000140E80040(Object_140E80040*);   // 0x0000000140E80040
int sub_0000000140E904D0(UNIT*, int, int);   // 0x0000000140E904D0
int AIBAAL_GetTargetScore(void*, void*, void*, void*);   // 0x0000000140EF3460
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EE88D0
void* AIBAAL_GetTarget(void* pArg1, void* pArg2, Object_140EE88D0_3* pArg3, Object_140EE88D0_2* pArg4, void* pArg5, void* pfnCull)
{
#line 992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT_TEXT(pfnCull, "pfnCull");
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    void* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = nLocal3;
    Object_140EE88D0* pLocal5 = (Object_140EE88D0*)sub_0000000140E80040((Object_140E80040*)pArg1);
    Object_140EE88D0_1* pLocal6 = (Object_140EE88D0_1*)pLocal5->p00;
    int nLocal7 = UnitGetGameX((UNIT*)pArg2);
    int nLocal8 = UnitGetGameY((UNIT*)pArg2);
    unsigned char nLocal9 = UnitGetAct((UNIT*)pArg2);
    int nLocal10 = 0;
    for (; nLocal10 < 8; ++nLocal10)
    {
        if (pLocal6)
        {
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            D2_ASSERT_TEXT(!UnitGetType((UNIT*)pLocal6->p00), "UnitGetType(ptTargetNode->hUnit) == UNIT_PLAYER");
            void* pLocal11 = pLocal6->p00;
            if (((int (*)(void*, void*))pfnCull)(pArg2, pLocal11))
            {
                int nLocal12 = UnitGetMode((UNIT const*)pLocal11);
                int nLocal13;
                if (nLocal12 == 17 || !nLocal12)
                {
                    nLocal13 = 0;
                }
                else
                {
                    nLocal13 = AIBAAL_GetTargetScore(pArg1, pArg2, pLocal11, pArg5);
                }
                while (pLocal6)
                {
                    if (nLocal4 < nLocal13)
                    {
                        nLocal4 = nLocal13;
                        pLocal2 = pLocal11;
                    }
                    ++nLocal3;
                    pLocal6 = (Object_140EE88D0_1*)pLocal6->p10;
                    if (pLocal6)
                    {
                        pLocal11 = pLocal6->p00;
                        nLocal13 = AIBAAL_GetTargetScore(pArg1, pArg2, pLocal11, pArg5);
                    }
                }
            }
        }
        pLocal5 = (Object_140EE88D0*)(&pLocal5->n08);
        pLocal6 = (Object_140EE88D0_1*)pLocal5->p00;
    }
    if (pLocal6)
    {
        while (pLocal6)
        {
            void* pLocal14 = pLocal6->p00;
            if (nLocal9 == UnitGetAct((UNIT*)pLocal14))
            {
                int nLocal15 = AIBAAL_GetTargetScore(pArg1, pArg2, pLocal14, pArg5);
                if (nLocal4 < nLocal15)
                {
                    nLocal4 = nLocal15;
                    pLocal2 = pLocal14;
                }
                ++nLocal3;
            }
            pLocal6 = (Object_140EE88D0_1*)pLocal6->p10;
        }
    }
    ++nLocal10;
    pLocal5 = (Object_140EE88D0*)(&pLocal5->n08);
    pLocal6 = (Object_140EE88D0_1*)pLocal5->p00;
    void* pLocal16 = 0;
    int nLocal17 = 0;
    if (pLocal6)
    {
        while (pLocal6)
        {
            void* pLocal18 = pLocal6->p00;
            if (nLocal9 == UnitGetAct((UNIT*)pLocal18))
            {
                int nLocal19 = AIBAAL_GetTargetScore(pArg1, pArg2, pLocal18, pArg5);
                if (nLocal17 < nLocal19)
                {
                    nLocal17 = nLocal19;
                    pLocal16 = pLocal18;
                }
            }
            pLocal6 = (Object_140EE88D0_1*)pLocal6->p10;
        }
    }
    if (pLocal16)
    {
        int nLocal20 = sub_0000000140E904D0((UNIT*)pLocal16, nLocal7, nLocal8);
        if (nLocal20 < 5 && !sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pLocal2, 0, 0))
        {
            void* pLocal21 = sub_00000001409F41F0((UNIT*)pArg2);
            PATH_SetPathTarget(pLocal21, pLocal2);
            sub_00000001409E9480((D2DynamicPathStrc*)pLocal21, 2);
            PATH_CalculatePath(pLocal21, pArg2, 0, 1);
            if (!sub_00000001409E88A0((D2DynamicPathStrc*)pLocal21))
            {
                pLocal2 = pLocal16;
                nLocal4 = nLocal17;
            }
        }
    }
    pArg4->n00 = nLocal3;
    pArg3->n00 = nLocal4;
    return pLocal2;
}
