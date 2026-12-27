// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B83880;
struct Object_140B839C0;
struct Object_140B81E20;
struct Object_140B81E20_1;
struct Object_140B81E20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    Object_140B81E20_1* p10;            // 0x10
};
struct Object_140B81E20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

typedef void(*Fn_g_00000001499BDFA0)(void*,void*);
extern Fn_g_00000001499BDFA0 g_00000001499BDFA0[];   // 0x00000001499BDFA0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
bool sub_0000000140B83880(Object_140B83880*, int, int);   // 0x0000000140B83880
void* sub_0000000140B839C0(Object_140B839C0*, int, int);   // 0x0000000140B839C0
extern "C" void exit(int);

// 0x0000000140B81E20
void sub_0000000140B81E20(void* pArg1, Object_140B81E20* pArg2, void* pArg3, int nArg4, int nArg5)
{
    if (!sub_0000000140B83880((Object_140B83880*)pArg1, pArg2->n00, pArg2->n04))
    {
        sub_00000001409A7A00();
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sVerifyGridAndInput(ptGrid, ptVertex->nX, ptVertex->nY)");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!sub_0000000140B83880((Object_140B83880*)pArg1, pArg2->p10->n00, pArg2->p10->n04))
    {
        sub_00000001409A7A00();
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sVerifyGridAndInput(ptGrid, ptVertex->ptNext->nX, ptVertex->ptNext->nY)");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg2->n00 == pArg2->p10->n00 && pArg2->n04 == pArg2->p10->n04)
    {
        sub_0000000140B815D0(pArg1, pArg2->n00, pArg2->n04, pArg3, nArg4);
        return;
    }
    unsigned char nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    if (pArg2->n00 == pArg2->p10->n00)
    {
        nLocal1 = 0;
        nLocal2 = pArg2->n00;
        nLocal3 = pArg2->n00;
        if (pArg2->n04 < pArg2->p10->n04)
        {
            nLocal4 = pArg2->n04;
            nLocal5 = pArg2->p10->n04;
        }
        else
        {
            nLocal4 = pArg2->p10->n04;
            nLocal5 = pArg2->n04;
        }
    }
    else
    {
        nLocal1 = 1;
        nLocal4 = pArg2->n04;
        nLocal5 = pArg2->n04;
        if (pArg2->n00 < pArg2->p10->n00)
        {
            nLocal2 = pArg2->n00;
            nLocal3 = pArg2->p10->n00;
        }
        else
        {
            nLocal2 = pArg2->p10->n00;
            nLocal3 = pArg2->n00;
        }
    }
    if (nLocal1)
    {
        ++nLocal2;
    }
    else
    {
        ++nLocal4;
    }
    if (!((long long*)g_00000001499BDFA0)[nArg4])
    {
        sub_00000001409A7A00();
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sgpfnGridOperaters[eOp]");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal6;
    while (nLocal2 != nLocal3 || nLocal4 != nLocal5)
    {
        pLocal6 = sub_0000000140B839C0((Object_140B839C0*)pArg1, nLocal2, nLocal4);
        ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg4]))(pLocal6, pArg3);
        if (nLocal1)
        {
            ++nLocal2;
        }
        else
        {
            ++nLocal4;
        }
    }
    pLocal6 = sub_0000000140B839C0((Object_140B839C0*)pArg1, pArg2->n00, pArg2->n04);
    ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg4]))(pLocal6, pArg3);
    if (nArg5)
    {
        pLocal6 = sub_0000000140B839C0((Object_140B839C0*)pArg1, pArg2->p10->n00, pArg2->p10->n04);
        ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg4]))(pLocal6, pArg3);
    }
}
