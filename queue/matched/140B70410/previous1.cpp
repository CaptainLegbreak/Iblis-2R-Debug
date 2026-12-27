// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B70410;
struct Object_140B70410_1;
struct Object_140B70410_2;
struct Object_140B70410_3;
struct Object_140B70410_3
{
    char sz00[260];
};
struct Object_140B70410_2
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
};
struct Object_140B70410_1
{
    char _unk0x00[0x3C];
};
struct Object_140B70410
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x2C];
    unsigned int n88;                       // 0x88
    char _unk0x8C[0xC];
    Object_140B70410_2* p98;                // 0x98
    char _unk0xA0[0x18];
    unsigned char nB8;                      // 0xB8
};

int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF8E0(unsigned char, int);   // 0x00000001409AF8E0
void* sub_0000000143EAE7B0(void*, void*);   // 0x0000000143EAE7B0

// 0x0000000140B70410
void sub_0000000140B70410(unsigned char nArg1, Object_140B70410* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 1678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B70410_1* pLocal1 = (Object_140B70410_1*)sub_00000001409AF8E0(nArg1, pArg2->p98->n1E0);
    unsigned int nLocal2 = pArg2->n88;
    for (unsigned int nLocal3 = 0; nLocal2 != 0 && (unsigned long long)nLocal3 < 32; ++nLocal3)
    {
        if (nLocal2 & 1)
            sub_0000000143EAE7B0(&pArg2->nB8, &pLocal1[(unsigned long long)nLocal3]);
        nLocal2 >>= 1;
    }
    Object_140B70410_3 tLocal4 = { "" };
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Outdoors\\Blank.dt1", "data\\global");
    sub_0000000143EAE7B0(&pArg2->nB8, &tLocal4);
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Barracks\\InvisWal.dt1", "data\\global");
    sub_0000000143EAE7B0(&pArg2->nB8, &tLocal4);
    sub_0000000140495C10((char*)(&tLocal4), (char const*)"%s\\Tiles\\Act1\\Barracks\\Warp.dt1", "data\\global");
    sub_0000000143EAE7B0(&pArg2->nB8, &tLocal4);
    pArg2->n58 |= 0x1000000;
}
