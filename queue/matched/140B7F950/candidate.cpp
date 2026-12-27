// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B6F300;
struct Object_140B6F540;
struct Object_140B7F950;
struct Object_140B7F950_1;
struct Object_140B7F950_2;
struct Object_140B7F950_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B7F950_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B7F950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};
struct Object_140B6F540
{
    char _unk0x00[0x48];
    Object_140B7F950* p48;                  // 0x48
    char _unk0x50[0x40];
    Object_140B7F950_1* p90;                // 0x90
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B4D7F0(void*, void*);   // 0x0000000140B4D7F0
void sub_0000000140B4DF60(D2DrlgLevelStrc*);   // 0x0000000140B4DF60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6EE30(void*, void*, int, int, int);   // 0x0000000140B6EE30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6F0C0(void*, void*, void*, int, int);   // 0x0000000140B6F0C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6F300(unsigned char, Object_140B6F300*, void*, void*, int, int, int);   // 0x0000000140B6F300
void sub_0000000140B6F4B0(void*);   // 0x0000000140B6F4B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6F540(Object_140B6F540*);   // 0x0000000140B6F540

// 0x0000000140B7F950
void sub_0000000140B7F950(unsigned char nArg1, Object_140B6F540* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_0000000140B6F4B0(pArg2);
    Object_140B7F950* pLocal1 = pArg2->p48;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
        D2_ASSERT_FAIL("ptOutdoor");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B7F950* pLocal2 = pLocal1;
    sub_0000000140B6F0C0(pArg2, &pLocal2->n28, &pLocal2->n00, 0, 0);
    sub_0000000140B6EE30(pArg2, &pLocal2->n28, 0, 0, 0);
    sub_0000000140B6EE30(pArg2, &pLocal2->n50, 0, 0, 0);
    sub_0000000140B6F540(pArg2);
    sub_0000000140B6F300(nArg1, (Object_140B6F300*)pArg2, &pLocal2->n28, &pLocal2->n00, 0, 0, 0);
    sub_0000000140B6F300(nArg1, (Object_140B6F300*)pArg2, &pLocal2->n50, nullptr, 0, 0, 0);
    Object_140B7F950_1* pLocal3 = pArg2->p90;
    if (!pLocal3)
    {
        sub_00000001409A7A00();
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
        D2_ASSERT_FAIL("ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B7F950_2* pLocal4 = (Object_140B7F950_2*)(&pLocal3->n20);
    Object_140B7F950_2* pLocal5 = pLocal4;
    sub_0000000140B4D7F0(pLocal5, (void*)(long long)pLocal3->n10);
    void* pLocal6 = &pLocal4->n20;
    sub_0000000140B4D7F0(pLocal6, (void*)(long long)pLocal3->n14);
    void* pLocal7 = &pLocal4->n40;
    sub_0000000140B4D7F0(pLocal7, (void*)(long long)pLocal3->n18);
    sub_0000000140B4DF60((D2DrlgLevelStrc*)pArg2);
}
