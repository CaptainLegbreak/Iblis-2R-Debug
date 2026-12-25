// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143C7DAF0_1;
struct Object_143D07C80;
struct Object_143D07C80_2;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920_2;
struct Object_143C88920_3;
struct Object_143C88920_4;
struct Object_143C88920_5;
struct Object_143C88920_6;
struct Object_143C88920_7;
struct Object_143C88920_8;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920_12;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920_18;
struct Object_143C88920_19;
struct Object_143C88920_20;
struct Object_143C88920_21;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920;
struct Object_143C88920
{
    void* _unk0x00[2];
};
struct Object_143C88920_2
{
    void* _unk0x00[2];
};
struct Object_143C88920_3
{
    void* _unk0x00[2];
};
struct Object_143C88920_4
{
    void* _unk0x00[2];
};
struct Object_143C88920_5
{
    void* _unk0x00[2];
};
struct Object_143C88920_6
{
    void* _unk0x00[2];
};
struct Object_143C88920_7
{
    long long _unk0x00[30];
};
struct Object_143C88920_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_143C88920_12
{
    void* _unk0x00[2];
};
struct Object_143C88920_18
{
    void* _unk0x00[2];
};
struct Object_143C88920_19
{
    void* _unk0x00[2];
};
struct Object_143C88920_20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143C88920_21
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C735C0(void*, void*);   // 0x0000000143C735C0
void sub_0000000143C77330(void*, void*, void*);   // 0x0000000143C77330
void* sub_0000000143C78410(void*, void*);   // 0x0000000143C78410
void* sub_0000000143C784C0(void*);   // 0x0000000143C784C0
void* sub_0000000143C78930(void*, void*, void*, void*);   // 0x0000000143C78930
bool sub_0000000143C7D1D0(void*, void*);   // 0x0000000143C7D1D0
bool sub_0000000143C7D270(void*, void*);   // 0x0000000143C7D270
void* sub_0000000143C7D760(void*);   // 0x0000000143C7D760
void* sub_0000000143C7DAF0(Object_143C7DAF0_1*);   // 0x0000000143C7DAF0
void sub_0000000143C7DD70(void*, void*, void*);   // 0x0000000143C7DD70
void* sub_0000000143C86AE0(void*, void*);   // 0x0000000143C86AE0
void* sub_0000000143C89530();   // 0x0000000143C89530
void* sub_0000000143C89600(void*);   // 0x0000000143C89600
void* sub_0000000143C89EA0(void*);   // 0x0000000143C89EA0
void* sub_0000000143C89FF0(void*, void*, void*);   // 0x0000000143C89FF0
// iblis: differs the result is used here
void* sub_0000000143C8A0B0(long long*, void*);   // 0x0000000143C8A0B0
void* sub_0000000143D07C80(Object_143D07C80*, Object_143D07C80_2*);   // 0x0000000143D07C80

// 0x0000000143C88920
void* sub_0000000143C88920(Object_143C88920_20* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    if (!nArg4)
    {
        Object_143C88920 tLocal1;
        tLocal1 = *(Object_143C88920*)pArg3;
        sub_0000000143C89FF0(pArg1, pArg2, &tLocal1);
        return pArg2;
    }
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT((char*)sub_0000000143C89EA0(pArg1) + nArg4 <= sub_0000000143C89530(), "size() + sz <= max_size()");
    Object_143C88920_2 tLocal2;
    sub_0000000143C86AE0(pArg1, &tLocal2);
    Object_143C88920_3 tLocal3;
    Object_143C88920_4 tLocal4;
    sub_0000000143C7DD70(&tLocal3, sub_0000000143C86AE0(pArg1, &tLocal4), (void*)nArg4);
    void* pLocal5;
    Object_143C88920_5 tLocal6;
    Object_143C88920_6 tLocal7;
    while ((pLocal5 = pArg3, sub_0000000143C735C0(&tLocal6, &tLocal2), sub_0000000143C7D1D0(&tLocal6, pLocal5)) && sub_0000000143C7D270(&tLocal3, sub_0000000143C86AE0(pArg1, &tLocal7)))
    {
        void* pLocal8 = sub_0000000140335550((void*)240, &((Object_143C88920_7*)sub_0000000143C89600(pArg1))[((Object_143C88920_8*)sub_0000000143C7DAF0((Object_143C7DAF0_1*)(&tLocal3)))->n08]);
        void* pLocal9 = sub_0000000143C784C0(sub_0000000143C7D760(sub_0000000143C7DAF0((Object_143C7DAF0_1*)(&tLocal2))));
        sub_0000000143D07C80((Object_143D07C80*)pLocal8, (Object_143D07C80_2*)pLocal9);
    }
    Object_143C88920 tLocal10;
    tLocal10 = *(Object_143C88920*)(&tLocal3);
    Object_143C88920 tLocal11;
    tLocal11 = *(Object_143C88920*)(&tLocal2);
    Object_143C88920 tLocal12;
    tLocal12 = *(Object_143C88920*)pArg3;
    Object_143C88920 tLocal14;
    Object_143C88920_12 tLocal13;
    tLocal14 = *(Object_143C88920*)sub_0000000143C89FF0(pArg1, &tLocal13, &tLocal12);
    Object_143C88920 tLocal15;
    tLocal15 = tLocal14;
    Object_143C88920 tLocal16;
    tLocal16 = tLocal10;
    Object_143C88920 tLocal17;
    tLocal17 = tLocal11;
    Object_143C88920 tLocal18;
    tLocal18 = tLocal15;
    Object_143C88920_18 tLocal19;
    *(Object_143C88920*)(&tLocal3) = *(Object_143C88920*)sub_0000000143C78930(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_143C88920_19 tLocal20;
    sub_0000000143C86AE0(pArg1, &tLocal20);
    pArg1->p08 = sub_0000000143C8A0B0((long long*)pArg1, (char*)sub_0000000143C89EA0(pArg1) + nArg4);
    Object_143C88920_21 tLocal21;
    Object_143C88920 tLocal22;
    tLocal22 = *(Object_143C88920*)sub_0000000143C735C0(&tLocal21, sub_0000000143C78410(&tLocal3, &tLocal20));
    Object_143C88920 tLocal23;
    tLocal23 = *(Object_143C88920*)pArg3;
    Object_143C88920 tLocal24;
    tLocal24 = tLocal22;
    Object_143C88920 tLocal25;
    tLocal25 = tLocal23;
    sub_0000000143C77330(pArg1, &tLocal25, &tLocal24);
    *(Object_143C88920*)pArg2 = *(Object_143C88920*)(&tLocal3);
    return pArg2;
}
