// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B69B10;
struct Object_140B69B10_1;
struct Object_140B69B10_2;
struct Object_140B69B10_2
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char n24;                      // 0x24
};
struct Object_140B69B10_1
{
    char _unk0x00[0x18];
    Object_140B69B10* p18;                  // 0x18
    char _unk0x20[0x4];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x1A3];
    void* p1C8;                             // 0x1C8
};
struct Object_140B69B10
{
    char _unk0x00[0x338];
    unsigned char n338;                     // 0x338
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
int sub_00000001409A6F10(void*, void*);   // 0x00000001409A6F10
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A2B160(void*, void*, int, int);   // 0x0000000140A2B160

// 0x0000000140B69B10
void sub_0000000140B69B10(unsigned char nArg1, Object_140B69B10_1* pArg2, int nArg3)
{
    Object_140B69B10* pLocal1 = pArg2->p18;
    Object_140B69B10_2* pLocal2 = (Object_140B69B10_2*)sub_00000001409A68D0(nArg1, pArg2->p1C8, nArg3);
    int nLocal3 = sub_00000001409A6F10(&pArg2->n24, &pLocal2->n24);
    int nLocal4 = pLocal2->n00 == 2 ? 1 : 0;
    if ((nLocal3 != -1 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 1902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_ASSERT_FAIL("nDir != -1");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_0000000140A2B160(&pLocal1->n338, pLocal2, nLocal3, nLocal4);
}
