// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B6F670;
struct Object_140B6F670_1;
struct Object_140B6F670_2;
struct Object_140B6F670_3;
struct Object_140B6F670
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_140B6F670_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_140B6F670_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140B6F670_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B4D7F0(void*, void*);   // 0x0000000140B4D7F0
void* sub_0000000140B74880(void*, void*);   // 0x0000000140B74880
void sub_0000000140B756A0(void*);   // 0x0000000140B756A0
extern "C" void exit(int);

// 0x0000000140B6F670
void sub_0000000140B6F670(Object_140B6F670* pArg1)
{
    Object_140B6F670_1* pLocal1 = (Object_140B6F670_1*)pArg1->p90;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B6F670_2* pLocal2 = (Object_140B6F670_2*)(&pLocal1->n20);
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 647 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal1->n18)
    {
        sub_0000000140B756A0(&pLocal2->n40);
        return;
    }
    if (sub_0000000140910C90(&pLocal2->n40) <= (void*)(long long)pLocal1->n18)
    {
        return;
    }
    void* pLocal3 = &pLocal2->n40;
    sub_0000000140B4D7F0(pLocal3, (void*)(long long)pLocal1->n18);
    int nLocal4 = 0;
    for (; nLocal4 < pLocal1->n18 - 1; ++nLocal4)
    {
        void* pLocal5 = &pLocal2->n40;
        void* pLocal6 = sub_0000000140B74880(pLocal5, (void*)(long long)(nLocal4 + 1));
        void* pLocal7 = &pLocal2->n40;
        ((Object_140B6F670_3*)sub_0000000140B74880(pLocal7, (void*)(long long)nLocal4))->p30 = pLocal6;
    }
    void* pLocal8 = &pLocal2->n40;
    ((Object_140B6F670_3*)sub_0000000140B74880(pLocal8, (void*)(long long)nLocal4))->p30 = 0;
}
