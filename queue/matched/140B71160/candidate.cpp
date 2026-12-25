// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B71160;
struct Object_140B71160_1;
struct Object_140B71160_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B71160
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140A2B8F0(void*, int, int);   // 0x0000000140A2B8F0
void sub_0000000140B70610(void*, void*);   // 0x0000000140B70610

// 0x0000000140B71160
void sub_0000000140B71160(Object_140B71160* pArg1, Object_140B71160_1* pArg2, int nArg3, int nArg4)
{
    if (!sub_0000000140A2B8F0(&pArg1->n68, nArg3, nArg4))
    {
        sub_00000001409A7A00();
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("DrlgCoordsTestInclude(&ptRoom->tCoords, nX, nY)");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg2->n08 = nArg3 - pArg1->n68;
    pArg2->n0C = nArg4 - pArg1->n6C;
    sub_0000000140B70610(&nArg3, &nArg4);
    pArg2->n00 = nArg3;
    pArg2->n04 = nArg4;
}
