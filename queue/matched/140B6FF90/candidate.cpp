// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B6F8B0;
struct Object_140B6FF90;
struct Object_140B6FF90_1;
struct Object_140B6FF90_2;
struct Object_140B6FF90_3;
struct Object_140B6FF90_4;
struct Object_140B6FF90
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_140B6FF90_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};
struct Object_140B6FF90_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B6FF90_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140B6FF90_4
{
    void* p00;                          // 0x00
};

void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B6F8B0(unsigned char, void*, Object_140B6F8B0*, int, int, void*, void*);   // 0x0000000140B6F8B0
void* sub_0000000140B74880(void*, void*);   // 0x0000000140B74880
extern "C" void exit(int);

// 0x0000000140B6FF90
void* sub_0000000140B6FF90(unsigned char nArg1, Object_140B6FF90* pArg2, Object_140B6FF90_4* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    Object_140B6FF90_1* pLocal1 = (Object_140B6FF90_1*)pArg2->p90;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B6FF90_2* pLocal2 = (Object_140B6FF90_2*)(&pLocal1->n20);
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    if (((void*)(long long)pLocal1->n14 < sub_0000000140910C90(&pLocal2->n20)) == false)
    {
        sub_00000001409A7A00();
#line 565 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("size_t(ptDrlgTiles->nFloorTilesCurr) < ptTiles->tFloorTiles.size()");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal3 = &pLocal2->n20;
    Object_140B6FF90_3* pLocal4 = (Object_140B6FF90_3*)sub_0000000140B74880(pLocal3, (void*)(long long)pLocal1->n14);
    if (pArg3)
    {
        pLocal4->p30 = pArg3->p00;
        pArg3->p00 = pLocal4;
    }
    else
    {
        pLocal4->p30 = 0;
    }
    ++pLocal1->n14;
    sub_0000000140B6F8B0(nArg1, pArg2, (Object_140B6F8B0*)pLocal4, nArg4, nArg5, pArg6, pArg7);
    return pLocal4;
}
