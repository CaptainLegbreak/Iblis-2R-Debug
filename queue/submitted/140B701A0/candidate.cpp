// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B70E20;
struct Object_140B71160;
struct Object_140B71160_1;
struct Object_140B701A0;
struct Object_140B701A0_1;
struct Object_140B701A0_2;
struct Object_140B701A0_3;
struct Object_140B701A0_4;
struct Object_140B701A0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_140B701A0_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_140B701A0_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140B701A0_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};
struct Object_140B701A0_4
{
    void* p00;                          // 0x00
};

void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B70E20(unsigned char, void*, Object_140B70E20*, long long, int, int, int);   // 0x0000000140B70E20
void sub_0000000140B71160(Object_140B71160*, Object_140B71160_1*, int, int);   // 0x0000000140B71160
void* sub_0000000140B74880(void*, void*);   // 0x0000000140B74880
extern "C" void exit(int);

// 0x0000000140B701A0
void* sub_0000000140B701A0(unsigned char nArg1, Object_140B701A0* pArg2, Object_140B701A0_4* pArg3, int nArg4, int nArg5, long long nArg6, void* pArg7)
{
    Object_140B701A0_1* pLocal1 = (Object_140B701A0_1*)pArg2->p90;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 593 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B701A0_2* pLocal2 = (Object_140B701A0_2*)(&pLocal1->n20);
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal3 = &pLocal2->n40;
    Object_140B701A0_3* pLocal4 = (Object_140B701A0_3*)sub_0000000140B74880(pLocal3, (void*)(long long)pLocal1->n18);
    if (pArg3)
    {
        pLocal4->p30 = pArg3->p00;
        pArg3->p00 = pLocal4;
    }
    else
    {
        pLocal4->p30 = 0;
    }
    if ((pLocal1->n18 < (int)(long long)sub_0000000140910C90(&pLocal2->n40)) == false)
    {
        sub_00000001409A7A00();
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptDrlgTiles->nShadowTilesCurr < (int)ptTiles->tShadowTiles.size()");
        sub_00000001409AC000();
        exit(-1);
    }
    ++pLocal1->n18;
    sub_0000000140B71160((Object_140B71160*)pArg2, (Object_140B71160_1*)pLocal4, nArg4, nArg5);
    pLocal4->p20 = pArg7;
    pLocal4->n28 = 13;
    pLocal4->n18 = 0;
    pLocal4->n38 = 0;
    pLocal4->n3D = 255;
    pLocal4->n3E = 255;
    pLocal4->n3C = 255;
    sub_0000000140B70E20(nArg1, pArg2, (Object_140B70E20*)pLocal4, nArg6, 13, nArg4, nArg5);
    return pLocal4;
}
