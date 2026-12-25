// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140FE4D90;
struct Object_140FE9FD0;
struct Object_140FEA500;
struct Object_140FF9020;
struct Object_140FF9020_1;
struct Object_140FF9020_2;
struct Object_140FF9020_3;
struct Object_140FF9020_4;
struct Object_140FF9020_5;
struct Object_140FF9020_6;
struct Object_140FF9020_7;
struct Object_140FF9020_8;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020_12;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020_18;
struct Object_140FF9020_19;
struct Object_140FF9020_20;
struct Object_140FF9020_21;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020;
struct Object_140FF9020
{
    void* _unk0x00[2];
};
struct Object_140FF9020_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140FF9020_2
{
    void* _unk0x00[2];
};
struct Object_140FF9020_3
{
    void* _unk0x00[2];
};
struct Object_140FF9020_4
{
    void* _unk0x00[2];
};
struct Object_140FF9020_5
{
    void* _unk0x00[2];
};
struct Object_140FF9020_6
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_140FF9020_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140FF9020_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140FF9020_12
{
    void* _unk0x00[2];
};
struct Object_140FF9020_18
{
    void* _unk0x00[2];
};
struct Object_140FF9020_19
{
    void* _unk0x00[2];
};
struct Object_140FF9020_20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140FF9020_21
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140FC9E00(void*, void*);   // 0x0000000140FC9E00
void sub_0000000140FE2C00(void*, void*, void*);   // 0x0000000140FE2C00
void* sub_0000000140FE4B10(void*, void*);   // 0x0000000140FE4B10
void* sub_0000000140FE4D90(Object_140FE4D90*, void*, void*, Object_140FE4D90*);   // 0x0000000140FE4D90
bool sub_0000000140FE99C0(void*, void*);   // 0x0000000140FE99C0
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(Object_140FE9FD0*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA500(Object_140FEA500*);   // 0x0000000140FEA500
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800
void* sub_0000000140FF6F80(void*, void*);   // 0x0000000140FF6F80
void* sub_0000000140FFA750();   // 0x0000000140FFA750
// iblis: differs the caller takes 8 bytes
void* sub_0000000140FFA760(void*);   // 0x0000000140FFA760
void* sub_0000000140FFBDF0(void*);   // 0x0000000140FFBDF0
void* sub_0000000140FFC570(void*, void*, void*);   // 0x0000000140FFC570
void* sub_0000000140FFC600(long long*, void*);   // 0x0000000140FFC600

// 0x0000000140FF9020
void* sub_0000000140FF9020(Object_140FF9020_20* pArg1, void* pArg2, void* pArg3, long long nArg4)
{
    Object_140FF9020_1 tLocal1;
    if (!nArg4)
    {
        *(Object_140FF9020*)(&tLocal1.n18) = *(Object_140FF9020*)pArg3;
        sub_0000000140FFC570(pArg1, pArg2, &tLocal1.n18);
        return pArg2;
    }
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT((char*)sub_0000000140FFBDF0(pArg1) + nArg4 <= sub_0000000140FFA750(), "size() + sz <= max_size()");
    sub_0000000140FF6F80(pArg1, &tLocal1);
    Object_140FF9020_3 tLocal3;
    Object_140FF9020_2 tLocal2;
    sub_0000000140FEA800(&tLocal2, (void**)sub_0000000140FF6F80(pArg1, &tLocal3), nArg4);
    Object_140FF9020_5 tLocal6;
    Object_140FF9020_4 tLocal5;
    void* pLocal4;
    while ((pLocal4 = pArg3, sub_0000000140FC9E00(&tLocal5, &tLocal1), sub_0000000140FE99C0(&tLocal5, pLocal4)) && sub_0000000140FE9A10(&tLocal2, sub_0000000140FF6F80(pArg1, &tLocal6)))
    {
        Object_140FF9020_7* pLocal8 = (Object_140FF9020_7*)sub_0000000140335550((void*)1, (char*)(void*)(sub_0000000140FFA760(pArg1)) + ((Object_140FF9020_6*)sub_0000000140FEA500((Object_140FEA500*)(&tLocal2)))->n08);
        pLocal8->n00 = ((Object_140FF9020_8*)sub_0000000140381E10(sub_0000000140FE9FD0((Object_140FE9FD0*)sub_0000000140FEA500((Object_140FEA500*)(&tLocal1)))))->n00;
    }
    Object_140FF9020 tLocal9;
    tLocal9 = *(Object_140FF9020*)(&tLocal2);
    Object_140FF9020 tLocal10;
    tLocal10 = *(Object_140FF9020*)(&tLocal1);
    Object_140FF9020 tLocal11;
    tLocal11 = *(Object_140FF9020*)pArg3;
    Object_140FF9020 tLocal13;
    Object_140FF9020_12 tLocal12;
    tLocal13 = *(Object_140FF9020*)sub_0000000140FFC570(pArg1, &tLocal12, &tLocal11);
    Object_140FF9020 tLocal14;
    tLocal14 = tLocal13;
    Object_140FF9020 tLocal15;
    tLocal15 = tLocal9;
    Object_140FF9020 tLocal16;
    tLocal16 = tLocal10;
    Object_140FF9020 tLocal17;
    tLocal17 = tLocal14;
    Object_140FF9020_18 tLocal18;
    *(Object_140FF9020*)(&tLocal2) = *(Object_140FF9020*)sub_0000000140FE4D90((Object_140FE4D90*)(&tLocal18), &tLocal17, &tLocal16, (Object_140FE4D90*)(&tLocal15));
    Object_140FF9020_19 tLocal19;
    sub_0000000140FF6F80(pArg1, &tLocal19);
    pArg1->p08 = sub_0000000140FFC600((long long*)pArg1, (char*)sub_0000000140FFBDF0(pArg1) + nArg4);
    Object_140FF9020 tLocal21;
    Object_140FF9020_21 tLocal20;
    tLocal21 = *(Object_140FF9020*)sub_0000000140FC9E00(&tLocal20, sub_0000000140FE4B10(&tLocal2, &tLocal19));
    Object_140FF9020 tLocal22;
    tLocal22 = *(Object_140FF9020*)pArg3;
    Object_140FF9020 tLocal23;
    tLocal23 = tLocal21;
    Object_140FF9020 tLocal24;
    tLocal24 = tLocal22;
    sub_0000000140FE2C00(pArg1, &tLocal24, &tLocal23);
    *(Object_140FF9020*)pArg2 = *(Object_140FF9020*)(&tLocal2);
    return pArg2;
}
