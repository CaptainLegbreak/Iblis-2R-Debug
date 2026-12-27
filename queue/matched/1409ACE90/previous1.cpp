// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409ACE90;
struct Object_1409ACE90_1;
struct Object_1409AE190;
struct Object_1409ACE90_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1409ACE90
{
    char _unk0x00[0x98];
    Object_1409ACE90_1* p98;                // 0x98
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
void* sub_00000001409A70A0(unsigned char, int, int, void*, void*, void*);   // 0x00000001409A70A0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409AE190(unsigned char, Object_1409AE190*, unsigned char);   // 0x00000001409AE190

// 0x00000001409ACE90
void sub_00000001409ACE90(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1409ACE90* pArg6)
{
    void* pLocal1 = pArg2;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal2 = sub_00000001409A68D0(nArg1, pLocal1, nArg3);
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_1409ACE90* pLocal3 = pArg6;
    if (pLocal3 && pLocal3->p98->n1F8 != nArg3)
        pLocal3 = nullptr;
    Object_1409AE190* pLocal4 = (Object_1409AE190*)sub_00000001409A70A0(nArg1, nArg4, nArg5, pLocal1, pLocal3, pLocal2);
    if (!pLocal4)
    {
        sub_00000001409A7A00();
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal4)
        return;
    sub_00000001409AE190(nArg1, pLocal4, 1);
}
