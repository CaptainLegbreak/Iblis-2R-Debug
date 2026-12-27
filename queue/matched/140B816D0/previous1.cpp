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
struct Object_140B816D0;
struct Object_140B816D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

typedef void(*Fn_g_00000001499BDFA0)(void*,void*);
extern Fn_g_00000001499BDFA0 g_00000001499BDFA0[];   // 0x00000001499BDFA0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B83880(Object_140B83880*, int, int);   // 0x0000000140B83880
void* sub_0000000140B839C0(Object_140B839C0*, int, int);   // 0x0000000140B839C0
extern "C" void exit(int);

// 0x0000000140B816D0
void sub_0000000140B816D0(void* pArg1, Object_140B816D0* pArg2, void* pArg3, int nArg4)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptVertex");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!sub_0000000140B83880((Object_140B83880*)pArg1, pArg2->n00, pArg2->n04))
    {
        sub_00000001409A7A00();
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sVerifyGridAndInput(ptGrid, ptVertex->nX, ptVertex->nY)");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = sub_0000000140B839C0((Object_140B839C0*)pArg1, pArg2->n00, pArg2->n04);
    if (!((long long*)g_00000001499BDFA0)[nArg4])
    {
        sub_00000001409A7A00();
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sgpfnGridOperaters[eOp]");
        sub_00000001409AC000();
        exit(-1);
    }
    ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg4]))(pLocal1, pArg3);
}
