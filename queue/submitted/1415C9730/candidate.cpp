// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415C1BC0;
struct Object_1415C1BC0_1;
struct Object_1415C37B0;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730_2;
struct Object_1415C9730_3;
struct Object_1415C9730_4;
struct Object_1415C9730_5;
struct Object_1415C9730_6;
struct Object_1415C9730_7;
struct Object_1415C9730_8;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730_12;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730_18;
struct Object_1415C9730_19;
struct Object_1415C9730_20;
struct Object_1415C9730_21;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730;
struct Object_1415C9730
{
    void* _unk0x00[2];
};
struct Object_1415C9730_2
{
    void* _unk0x00[2];
};
struct Object_1415C9730_3
{
    void* _unk0x00[2];
};
struct Object_1415C9730_4
{
    void* _unk0x00[2];
};
struct Object_1415C9730_5
{
    void* _unk0x00[2];
};
struct Object_1415C9730_6
{
    void* _unk0x00[2];
};
struct Object_1415C9730_7
{
    long long _unk0x00[93];
};
struct Object_1415C9730_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_1415C9730_12
{
    void* _unk0x00[2];
};
struct Object_1415C9730_18
{
    void* _unk0x00[2];
};
struct Object_1415C9730_19
{
    void* _unk0x00[2];
};
struct Object_1415C9730_20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1415C9730_21
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415A5410(void*);   // 0x00000001415A5410
void* sub_00000001415A5760(void*);   // 0x00000001415A5760
void* sub_00000001415BF540(void*, void*);   // 0x00000001415BF540
void sub_00000001415BF8B0(void*, void*, void*);   // 0x00000001415BF8B0
void* sub_00000001415C09F0(void*, void*);   // 0x00000001415C09F0
void* sub_00000001415C0B50(void*);   // 0x00000001415C0B50
void* sub_00000001415C0E10(void*, void*, void*, void*);   // 0x00000001415C0E10
void* sub_00000001415C1BC0(Object_1415C1BC0*, Object_1415C1BC0_1*);   // 0x00000001415C1BC0
bool sub_00000001415C2EA0(void*, void*);   // 0x00000001415C2EA0
bool sub_00000001415C2F90(void*, void*);   // 0x00000001415C2F90
void* sub_00000001415C33A0(void*);   // 0x00000001415C33A0
void* sub_00000001415C37B0(Object_1415C37B0*);   // 0x00000001415C37B0
void sub_00000001415C3AB0(void*, void*, void*);   // 0x00000001415C3AB0
void* sub_00000001415C76C0(void*, void*);   // 0x00000001415C76C0
void* sub_00000001415CACC0();   // 0x00000001415CACC0
// iblis: differs the caller takes 8 bytes
void* sub_00000001415CB740(void*, void*, void*);   // 0x00000001415CB740
// iblis: differs the result is used here
void* sub_00000001415CB8F0(long long*, void*);   // 0x00000001415CB8F0

// 0x00000001415C9730
void* sub_00000001415C9730(Object_1415C9730_20* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    if (!nArg4)
    {
        Object_1415C9730 tLocal1;
        tLocal1 = *(Object_1415C9730*)pArg3;
        sub_00000001415CB740(pArg1, pArg2, &tLocal1);
        return pArg2;
    }
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT((char*)sub_00000001415A5760(pArg1) + nArg4 <= sub_00000001415CACC0(), "size() + sz <= max_size()");
    Object_1415C9730_2 tLocal2;
    sub_00000001415C76C0(pArg1, &tLocal2);
    Object_1415C9730_3 tLocal3;
    Object_1415C9730_4 tLocal4;
    sub_00000001415C3AB0(&tLocal3, sub_00000001415C76C0(pArg1, &tLocal4), (void*)nArg4);
    Object_1415C9730_6 tLocal7;
    Object_1415C9730_5 tLocal6;
    void* pLocal5;
    while ((pLocal5 = pArg3, sub_00000001415BF540(&tLocal6, &tLocal2), sub_00000001415C2EA0(&tLocal6, pLocal5)) && sub_00000001415C2F90(&tLocal3, sub_00000001415C76C0(pArg1, &tLocal7)))
    {
        void* pLocal8 = sub_0000000140335550((void*)744, &((Object_1415C9730_7*)sub_00000001415A5410(pArg1))[((Object_1415C9730_8*)sub_00000001415C37B0((Object_1415C37B0*)(&tLocal3)))->n08]);
        void* pLocal9 = sub_00000001415C0B50(sub_00000001415C33A0(sub_00000001415C37B0((Object_1415C37B0*)(&tLocal2))));
        sub_00000001415C1BC0((Object_1415C1BC0*)pLocal8, (Object_1415C1BC0_1*)pLocal9);
    }
    Object_1415C9730 tLocal10;
    tLocal10 = *(Object_1415C9730*)(&tLocal3);
    Object_1415C9730 tLocal11;
    tLocal11 = *(Object_1415C9730*)(&tLocal2);
    Object_1415C9730 tLocal12;
    tLocal12 = *(Object_1415C9730*)pArg3;
    Object_1415C9730_12 tLocal13;
    Object_1415C9730 tLocal14;
    tLocal14 = *(Object_1415C9730*)sub_00000001415CB740(pArg1, &tLocal13, &tLocal12);
    Object_1415C9730 tLocal15;
    tLocal15 = tLocal14;
    Object_1415C9730 tLocal16;
    tLocal16 = tLocal10;
    Object_1415C9730 tLocal17;
    tLocal17 = tLocal11;
    Object_1415C9730 tLocal18;
    tLocal18 = tLocal15;
    Object_1415C9730_18 tLocal19;
    *(Object_1415C9730*)(&tLocal3) = *(Object_1415C9730*)sub_00000001415C0E10(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_1415C9730_19 tLocal20;
    sub_00000001415C76C0(pArg1, &tLocal20);
    pArg1->p08 = sub_00000001415CB8F0((long long*)pArg1, (char*)sub_00000001415A5760(pArg1) + nArg4);
    Object_1415C9730_21 tLocal21;
    Object_1415C9730 tLocal22;
    tLocal22 = *(Object_1415C9730*)sub_00000001415BF540(&tLocal21, sub_00000001415C09F0(&tLocal3, &tLocal20));
    Object_1415C9730 tLocal23;
    tLocal23 = *(Object_1415C9730*)pArg3;
    Object_1415C9730 tLocal24;
    tLocal24 = tLocal22;
    Object_1415C9730 tLocal25;
    tLocal25 = tLocal23;
    sub_00000001415BF8B0(pArg1, &tLocal25, &tLocal24);
    *(Object_1415C9730*)pArg2 = *(Object_1415C9730*)(&tLocal3);
    return pArg2;
}
