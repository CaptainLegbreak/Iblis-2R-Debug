// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_14090E210;
struct Object_1409A6BA0;
struct Object_1409A6BA0_1;
struct Object_1409A6BA0_2;
struct Object_1409A6BA0_3;
struct Object_1409A6BA0_4;
struct Object_1409A6BA0_5;
struct Object_1409A6BA0_6;
struct Object_1409A6BA0_6
{
    char _unk0x00[0x878];
    Object_14090E210* p878;                 // 0x878
};
struct Object_1409A6BA0_5
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_1409A6BA0_4
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1409A6BA0_3
{
    char _unk0x00[0x4];
};
struct Object_1409A6BA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A6BA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1409A6BA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    Object_1409A6BA0_4* p90;                // 0x90
    char _unk0x98[0x10];
    int nA8;                                // 0xA8
};

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
void* sub_000000014090E210(Object_14090E210*, void*, void*, void*, int, int);   // 0x000000014090E210
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_00000001409AC8F0(void*);   // 0x00000001409AC8F0
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630

// 0x00000001409A6BA0
void sub_00000001409A6BA0(Object_1409A6BA0_6* pArg1, Object_1409A6BA0* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_1409A6BA0_1 tLocal1 = {};
    Object_1409A6BA0_2* pLocal2 = (Object_1409A6BA0_2*)(&pArg2->n68);
    tLocal1.n10 = pLocal2->n00;
    tLocal1.n14 = pLocal2->n04;
    tLocal1.n18 = pLocal2->n08;
    tLocal1.n1C = pLocal2->n0C;
    tLocal1.n00 = pLocal2->n00;
    tLocal1.n04 = pLocal2->n04;
    tLocal1.n08 = pLocal2->n08;
    Object_1409A6BA0_3 tLocal3;
    tLocal1.n0C = pLocal2->n0C;
    sub_00000001409D1630((int*)(&tLocal1), &tLocal1.n04);
    sub_00000001409D1630(&tLocal1.n08, &tLocal1.n0C);
    if (!pArg2->p90)
    {
        sub_00000001409A7A00();
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptRoom->ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!(pArg2->n58 & 0x100000))
    {
        sub_00000001409A7A00();
#line 625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptRoom->dwFlags & DRLG_ROOM_TILED_MASK");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_1409A6BA0_5* pLocal4 = (Object_1409A6BA0_5*)(&pArg2->p90->n20);
    if (!sub_00000001409AC8F0(&pLocal4->n00) || !sub_00000001409AC8F0(&pLocal4->n20))
    {
        int nLocal5 = 0;
        if (pArg2->n58 & 0x40000)
            nLocal5 |= 4;
        else if (pArg2->nA8 & 1)
            nLocal5 |= 1;
        unsigned int nLocal6 = SEED_RollRandomNumber((D2SeedStrc*)(&pArg2->n30));
        Object_14090E210* pLocal7 = pArg1->p878;
        pArg2->p60 = sub_000000014090E210(pLocal7, pArg2, &tLocal1, pLocal4, nLocal6, nLocal5);
    }
}
