// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409ACD20;
struct Object_1409ACD20_1;
struct Object_1409ADEA0;
struct Object_1409ACD20_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1409ACD20
{
    char _unk0x00[0x98];
    Object_1409ACD20_1* p98;                // 0x98
};
struct Object_1409ADEA0
{
    char _unk0x00[0x28];
    unsigned short an28[1];                 // 0x28
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
void* sub_00000001409A70A0(unsigned char, int, int, void*, void*, void*);   // 0x00000001409A70A0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409ADEA0(unsigned char, Object_1409ADEA0*, unsigned char);   // 0x00000001409ADEA0

// 0x00000001409ACD20
void sub_00000001409ACD20(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1409ACD20* pArg6)
{
    void* pLocal1 = pArg2;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal2 = sub_00000001409A68D0(nArg1, pLocal1, nArg3);
    Object_1409ACD20* pLocal3 = pArg6;
    if (pLocal3 && pLocal3->p98->n1F8 != nArg3)
        pLocal3 = nullptr;
    Object_1409ADEA0* pLocal4 = (Object_1409ADEA0*)sub_00000001409A70A0(nArg1, nArg4, nArg5, pLocal1, pLocal3, pLocal2);
    if (!pLocal4)
    {
        sub_00000001409A7A00();
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pLocal4->an28[1])
        return;
    sub_00000001409ADEA0(nArg1, pLocal4, 1);
}
