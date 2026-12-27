// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct D2DrlgStrc;
struct D2DrlgStrc
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x114];
    unsigned char n124;                     // 0x124
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    int n58;                            // 0x58
    char _unk0x5C[0x3C];
    D2DrlgLevelStrc* p98;               // 0x98
    char _unk0xA0[0x128];
    D2DrlgStrc* ptDrlg;                 // 0x1C8
};

void sub_00000001409A6BA0(void*, void*);   // 0x00000001409A6BA0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_00000001409AF010(void*);   // 0x00000001409AF010
void sub_0000000140A2BA70(unsigned char, void*);   // 0x0000000140A2BA70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6EC60(unsigned char, void*);   // 0x0000000140B6EC60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6ED10(unsigned char, void*);   // 0x0000000140B6ED10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409AD7F0
void sub_00000001409AD7F0(unsigned char nArg1, D2DrlgLevelStrc* pArg2)
{
    if ((!(pArg2->n58 & 0x100000) ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("(ptRoom->dwFlags & DRLG_ROOM_TILED_MASK) == 0");
        sub_00000001409AC000();
        exit(-1);
    }
    D2DrlgStrc* pLocal1 = pArg2->p98->ptDrlg;
    if (sub_00000001409AF010(&pArg2->n10))
        sub_0000000140A2BA70(nArg1, pArg2);
    sub_0000000140B6ED10(nArg1, pArg2);
    sub_0000000140B6EC60(nArg1, pArg2);
    sub_00000001409A6BA0(pLocal1, pArg2);
    ++pLocal1->n124;
    ++pLocal1->n0C;
}
