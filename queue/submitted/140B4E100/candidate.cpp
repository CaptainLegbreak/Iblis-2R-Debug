// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B4E100;
struct Object_140B4E100_1;
struct Object_140B4E100_2;
struct Object_140B4E100_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140B4E100_1
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x40];
    Object_140B4E100* pB0;                  // 0xB0
};
struct Object_140B4E100
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B4E100
void sub_0000000140B4E100(Object_140B4E100_1* pArg1, Object_140B4E100_2* pArg2, int nArg3, int nArg4)
{
    Object_140B4E100* pLocal1 = pArg1->pB0;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
        D2_ASSERT_FAIL("ptLogicalRoomInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal1)
    {
        pArg2->p10 = nullptr;
        return;
    }
    if (pLocal1->n00 & 1)
    {
        pArg2->p10 = nullptr;
        return;
    }
    nArg3 -= pArg1->n68;
    nArg4 -= pArg1->n6C;
    void* pLocal2 = sub_0000000140B818B0(&pLocal1->n30, nArg3, nArg4);
    pArg2->p10 = pLocal2;
}
