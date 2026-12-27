// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2B640;
struct Object_140A2B640_1;
struct D2DrlgLevelStrc;
struct Object_140B5AB20_1;
struct Object_140B5AB20_2;
struct Object_140B5AB20_3;
struct Object_140B5AB20_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    Object_140B5AB20_3* p20;                // 0x20
};
struct Object_140B5AB20_2
{
    Object_140B5AB20_3* p00;                // 0x00
    char _unk0x08[0x60];
    unsigned char n68;                      // 0x68
};
struct Object_140B5AB20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    Object_140A2B640* p98;                  // 0x98
};
struct Object_140A2B640_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B640
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
bool sub_0000000140A2B640(Object_140A2B640*, Object_140A2B640_1*);   // 0x0000000140A2B640
int sub_0000000140A2B760(void*, void*, void*, int);   // 0x0000000140A2B760
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5AB20
int sub_0000000140B5AB20(D2DrlgLevelStrc* pArg1, Object_140B5AB20_2* pArg2, int nArg3)
{
    Object_140A2B640_1* pLocal1 = (Object_140A2B640_1*)(&pArg1->n68);
    Object_140B5AB20_1* pLocal2 = (Object_140B5AB20_1*)(&pArg2->n68);
    if ((pLocal1->n08 == pLocal2->n08 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRoomCoords->nSizeTileX == ptRentCoords->nSizeTileX");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pLocal1->n0C == pLocal2->n0C ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRoomCoords->nSizeTileY == ptRentCoords->nSizeTileY");
        sub_00000001409AC000();
        exit(-1);
    }
    switch (nArg3)
    {
    case 0:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04;
        break;
    case 1:
        pLocal1->n00 = pLocal2->n00;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 2:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04;
        break;
    case 3:
        pLocal1->n00 = pLocal2->n00;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
        break;
    case 4:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 5:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 6:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
        break;
    case 7:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
    }
    if (pArg1->p98->n1F8 != 107 && pArg1->p98->n1F8 != 28 && !sub_0000000140A2B640(pArg1->p98, pLocal1))
        return 0;
    Object_140B5AB20_3* pLocal3 = pArg2->p00;
    while (pLocal3)
    {
        if (!sub_0000000140A2B380(pLocal1, pLocal3->p18, 0))
            return 0;
        pLocal3 = pLocal3->p20;
    }
    return sub_0000000140A2B760(pArg1->p98, pArg1, pArg2, 0);
}
