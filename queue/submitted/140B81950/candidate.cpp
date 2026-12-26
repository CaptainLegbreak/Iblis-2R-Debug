// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B81950;
struct Object_140B81950_1;
struct Object_140B81950_2;
struct Object_140B81950_3;
struct Object_140B81950
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140B81950_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B81950_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B81950_3
{
    char _unk0x00[1];
};

typedef void(*Fn_g_00000001499BDFA0)(void*,void*);
extern Fn_g_00000001499BDFA0 g_00000001499BDFA0[];   // 0x00000001499BDFA0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
extern "C" void exit(int);

// 0x0000000140B81950
void sub_0000000140B81950(Object_140B81950* pArg1, void* pArg2, int nArg3)
{
    Object_140B81950_1* pLocal1 = (Object_140B81950_1*)((void**)pArg1->p18 + ((int*)pArg1->p20)[0]);
    Object_140B81950_2* pLocal2 = (Object_140B81950_2*)((void**)pArg1->p18 + ((int*)pArg1->p20)[pArg1->n0C - 1]);
    if (!((long long*)g_00000001499BDFA0)[nArg3])
    {
        sub_00000001409A7A00();
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sgpfnGridOperaters[eOp]");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n08; ++nLocal3)
    {
        ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg3]))(pLocal1, pArg2);
        pLocal1 = (Object_140B81950_1*)(&pLocal1->n08);
        ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg3]))(pLocal2, pArg2);
        pLocal2 = (Object_140B81950_2*)(&pLocal2->n08);
    }
    int nLocal4 = 1;
    for (; nLocal4 < pArg1->n0C; ++nLocal4)
    {
        void* pLocal5 = (void**)pArg1->p18 + ((int*)pArg1->p20)[nLocal4];
        ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg3]))(pLocal5, pArg2);
        void* pLocal6 = (char*)((void**)pArg1->p18 + ((int*)pArg1->p20)[nLocal4]) + -8 + (long long)pArg1->n08 * 8;
        ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg3]))(pLocal6, pArg2);
    }
}
