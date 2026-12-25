// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143D6AA90;
struct Object_143D6AA90_1;
struct Object_143D6D380;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0_2;
struct Object_143D7A1F0_3;
struct Object_143D7A1F0_4;
struct Object_143D7A1F0_5;
struct Object_143D7A1F0_6;
struct Object_143D7A1F0_7;
struct Object_143D7A1F0_8;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0_12;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0_18;
struct Object_143D7A1F0_19;
struct Object_143D7A1F0_20;
struct Object_143D7A1F0_21;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0;
struct Object_143D7A1F0
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_2
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_3
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_4
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_5
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_6
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_7
{
    long long _unk0x00[11];
};
struct Object_143D7A1F0_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_143D7A1F0_12
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_18
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_19
{
    void* _unk0x00[2];
};
struct Object_143D7A1F0_20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143D7A1F0_21
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C73540(void*, void*);   // 0x0000000143C73540
void sub_0000000143C77210(void*, void*, void*);   // 0x0000000143C77210
bool sub_0000000143C7D130(void*, void*);   // 0x0000000143C7D130
void* sub_0000000143C86A20(void*, void*);   // 0x0000000143C86A20
void* sub_0000000143C895C0(void*);   // 0x0000000143C895C0
void* sub_0000000143D65700(void*, void*);   // 0x0000000143D65700
void* sub_0000000143D65830(void*);   // 0x0000000143D65830
void* sub_0000000143D65BD0(void*, void*, void*, void*);   // 0x0000000143D65BD0
void* sub_0000000143D6AA90(Object_143D6AA90*, Object_143D6AA90_1*);   // 0x0000000143D6AA90
bool sub_0000000143D6CD00(void*, void*);   // 0x0000000143D6CD00
void* sub_0000000143D6D1D0(void*);   // 0x0000000143D6D1D0
void* sub_0000000143D6D380(Object_143D6D380*);   // 0x0000000143D6D380
void sub_0000000143D6D4B0(void*, void*, void*);   // 0x0000000143D6D4B0
void* sub_0000000143D7B710();   // 0x0000000143D7B710
// iblis: differs the caller takes 8 bytes
void* sub_0000000143D7C760(void*);   // 0x0000000143D7C760
void* sub_0000000143D7C8C0(void*, void*, void*);   // 0x0000000143D7C8C0
// iblis: differs the result is used here
void* sub_0000000143D7C950(long long*, void*);   // 0x0000000143D7C950

// 0x0000000143D7A1F0
void* sub_0000000143D7A1F0(Object_143D7A1F0_20* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    if (!nArg4)
    {
        Object_143D7A1F0 tLocal1;
        tLocal1 = *(Object_143D7A1F0*)pArg3;
        sub_0000000143D7C8C0(pArg1, pArg2, &tLocal1);
        return pArg2;
    }
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT((char*)sub_0000000143D7C760(pArg1) + nArg4 <= sub_0000000143D7B710(), "size() + sz <= max_size()");
    Object_143D7A1F0_2 tLocal2;
    sub_0000000143C86A20(pArg1, &tLocal2);
    Object_143D7A1F0_4 tLocal4;
    Object_143D7A1F0_3 tLocal3;
    sub_0000000143D6D4B0(&tLocal3, sub_0000000143C86A20(pArg1, &tLocal4), (void*)nArg4);
    void* pLocal5;
    Object_143D7A1F0_6 tLocal7;
    Object_143D7A1F0_5 tLocal6;
    while ((pLocal5 = pArg3, sub_0000000143C73540(&tLocal6, &tLocal2), sub_0000000143C7D130(&tLocal6, pLocal5)) && sub_0000000143D6CD00(&tLocal3, sub_0000000143C86A20(pArg1, &tLocal7)))
    {
        void* pLocal8 = sub_0000000140335550((void*)88, &((Object_143D7A1F0_7*)sub_0000000143C895C0(pArg1))[((Object_143D7A1F0_8*)sub_0000000143D6D380((Object_143D6D380*)(&tLocal3)))->n08]);
        void* pLocal9 = sub_0000000143D65830(sub_0000000143D6D1D0(sub_0000000143D6D380((Object_143D6D380*)(&tLocal2))));
        sub_0000000143D6AA90((Object_143D6AA90*)pLocal8, (Object_143D6AA90_1*)pLocal9);
    }
    Object_143D7A1F0 tLocal10;
    tLocal10 = *(Object_143D7A1F0*)(&tLocal3);
    Object_143D7A1F0 tLocal11;
    tLocal11 = *(Object_143D7A1F0*)(&tLocal2);
    Object_143D7A1F0 tLocal12;
    tLocal12 = *(Object_143D7A1F0*)pArg3;
    Object_143D7A1F0 tLocal14;
    Object_143D7A1F0_12 tLocal13;
    tLocal14 = *(Object_143D7A1F0*)sub_0000000143D7C8C0(pArg1, &tLocal13, &tLocal12);
    Object_143D7A1F0 tLocal15;
    tLocal15 = tLocal14;
    Object_143D7A1F0 tLocal16;
    tLocal16 = tLocal10;
    Object_143D7A1F0 tLocal17;
    tLocal17 = tLocal11;
    Object_143D7A1F0 tLocal18;
    tLocal18 = tLocal15;
    Object_143D7A1F0_18 tLocal19;
    *(Object_143D7A1F0*)(&tLocal3) = *(Object_143D7A1F0*)sub_0000000143D65BD0(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_143D7A1F0_19 tLocal20;
    sub_0000000143C86A20(pArg1, &tLocal20);
    pArg1->p08 = sub_0000000143D7C950((long long*)pArg1, (char*)sub_0000000143D7C760(pArg1) + nArg4);
    Object_143D7A1F0 tLocal22;
    Object_143D7A1F0_21 tLocal21;
    tLocal22 = *(Object_143D7A1F0*)sub_0000000143C73540(&tLocal21, sub_0000000143D65700(&tLocal3, &tLocal20));
    Object_143D7A1F0 tLocal23;
    tLocal23 = *(Object_143D7A1F0*)pArg3;
    Object_143D7A1F0 tLocal24;
    tLocal24 = tLocal22;
    Object_143D7A1F0 tLocal25;
    tLocal25 = tLocal23;
    sub_0000000143C77210(pArg1, &tLocal25, &tLocal24);
    *(Object_143D7A1F0*)pArg2 = *(Object_143D7A1F0*)(&tLocal3);
    return pArg2;
}
