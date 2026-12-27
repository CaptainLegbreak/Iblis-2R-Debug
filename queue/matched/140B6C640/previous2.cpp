// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgStrc;
struct Object_140B6C640;
struct Object_140B6C640_1;
struct Object_140B6C640_3;
struct Object_140B6C640
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x198];
    void* p1C8;                         // 0x1C8
};
struct Object_140B6C640_1
{
    char _unk0x00[0xC];
    int a0C[3];
    int a18[1];
};
struct D2DrlgStrc
{
    char _unk0x00[0x850];
    unsigned char nDifficulty;          // 0x850
};
struct Object_140B6C640_3
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};

void* sub_00000001409A68D0(unsigned char, D2DrlgStrc*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
extern "C" void exit(int);

// 0x0000000140B6C640
void* DRLGOUTPLACE_PlaceKurastLevels(unsigned char nArg1, Object_140B6C640* pArg2)
{
    Object_140B6C640_3* pLocal1 = 0;
    D2DrlgStrc* pLocal2 = (D2DrlgStrc*)pArg2->p1C8;
    int nLocal3 = pArg2->n2C / 2;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < 5; ++nLocal6)
    {
        int nLocal7 = nLocal6 + 79;
        Object_140B6C640_1* pLocal8 = (Object_140B6C640_1*)sub_00000001409AF830(nArg1, nLocal7);
        int nLocal9 = pLocal8->a0C[pLocal2->nDifficulty];
        int nLocal10 = pLocal8->a18[pLocal2->nDifficulty];
        if ((!((nLocal3 - nLocal9) % 16)) == false)
        {
            sub_00000001409A7A00();
#line 2785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
            D2_ASSERT_FAIL("(nBaseX - nSizeX) % 16 == 0");
            sub_00000001409AC000();
            exit(-1);
        }
        nLocal4 = nLocal3 - nLocal9 / 2;
        nLocal5 -= nLocal10;
        pLocal1 = (Object_140B6C640_3*)sub_00000001409A68D0(nArg1, (D2DrlgStrc*)pLocal2, nLocal7);
        pLocal1->n24 = pArg2->n24 + nLocal4;
        pLocal1->n28 = pArg2->n28 + nLocal5;
        pLocal1->n2C = nLocal9;
        pLocal1->n30 = nLocal10;
    }
    return pLocal1;
}
