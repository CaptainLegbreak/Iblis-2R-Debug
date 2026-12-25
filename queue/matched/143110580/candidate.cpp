// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_0000000142E707A0_Record;
struct Object_143110580;
struct Object_143110580_1;
struct Object_143110580_2;
struct Object_143110580_3;
struct Object_143110580_4;
struct Object_143110580
{
    void* p00;                          // 0x00
};
struct Object_143110580_1
{
    char _unk0x00[0x10];
    Object_143110580_4* p10;            // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                 // 0x348
};
struct Object_143110580_2
{
    Object_143110580_2() = default; Object_143110580_2(int);
    unsigned char n00;                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_143110580_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143110580_4
{
    Object_143110580_3* p00;            // 0x00
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0

// 0x0000000143110580
bool sub_0000000143110580(void* pArg1, int nArg2, int nArg3, int nArg4, Object_143110580* pArg5)
{
    Object_143110580_1* pLocal1 = (Object_143110580_1*)sub_0000000142B782F0();
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(!pArg5->p00, "*outBuffer == nullptr");
    if (pArg5)
    {
        void* pLocal2 = &pLocal1->n348;
        sub_0000000142EC00B0(pLocal2, pArg5->p00);
    }
    Object_143110580_2 tLocal3;
    sub_000000014101C9F0(&tLocal3);
    tLocal3.n00 = 0;
    tLocal3.n04 = nArg2;
    tLocal3.n0C = nArg3;
    tLocal3.n10 = nArg4;
    void* pLocal4;
    sub_000000014101EE10(&pLocal4, pArg1);
    void* pLocal5 = pLocal1->p10;
    void* pLocal6 = pLocal1->p10->p00->p10;
    void* pLocal7;
    if (!sub_000000014101F7F0((unsigned char*)((void* (*)(void*, void*, void*, unsigned char, void*))pLocal6)(pLocal5, &pLocal7, &tLocal3, 9, pArg5)))
    {
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    return true;
}
