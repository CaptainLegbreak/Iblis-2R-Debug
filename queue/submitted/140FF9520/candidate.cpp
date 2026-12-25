// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140FE49F0;
struct Object_140FE4CD0;
struct Object_140FE9FD0;
struct Object_140FEA180;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520_2;
struct Object_140FF9520_3;
struct Object_140FF9520_4;
struct Object_140FF9520_5;
struct Object_140FF9520_6;
struct Object_140FF9520_7;
struct Object_140FF9520_8;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520_11;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520_18;
struct Object_140FF9520_19;
struct Object_140FF9520_20;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520_24;
struct Object_140FF9520_25;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520;
struct Object_140FF9520
{
    void* _unk0x00[2];
};
struct Object_140FF9520_2
{
    void* _unk0x00[2];
};
struct Object_140FF9520_3
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_140FF9520_4
{
    void* _unk0x00[2];
};
struct Object_140FF9520_5
{
    void* _unk0x00[2];
};
struct Object_140FF9520_6
{
    void* _unk0x00[2];
};
struct Object_140FF9520_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140FF9520_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140FF9520_11
{
    void* _unk0x00[2];
};
struct Object_140FF9520_18
{
    void* _unk0x00[2];
};
struct Object_140FF9520_19
{
    void* _unk0x00[2];
};
struct Object_140FF9520_20
{
    void* p00;                          // 0x00
};
struct Object_140FF9520_24
{
    void* _unk0x00[2];
};
struct Object_140FF9520_25
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140FC9E00(void*, void*);   // 0x0000000140FC9E00
void sub_0000000140FE2C00(void*, void*, void*);   // 0x0000000140FE2C00
void* sub_0000000140FE49F0(Object_140FE49F0*, Object_140FE49F0*, Object_140FE49F0*);   // 0x0000000140FE49F0
void* sub_0000000140FE4CD0(Object_140FE4CD0*, void*, void*, Object_140FE4CD0*);   // 0x0000000140FE4CD0
bool sub_0000000140FE99C0(void*, void*);   // 0x0000000140FE99C0
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(Object_140FE9FD0*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA180(Object_140FEA180*);   // 0x0000000140FEA180
void* sub_0000000140FEA670(void*, void**, long long);   // 0x0000000140FEA670
void* sub_0000000140FF5A20(void*, void*);   // 0x0000000140FF5A20
void* sub_0000000140FFA750();   // 0x0000000140FFA750
// iblis: differs the caller takes 8 bytes
void* sub_0000000140FFA760(void*);   // 0x0000000140FFA760
void* sub_0000000140FFBDF0(void*);   // 0x0000000140FFBDF0
void* sub_0000000140FFC570(void*, void*, void*);   // 0x0000000140FFC570
void* sub_0000000140FFC600(long long*, void*);   // 0x0000000140FFC600

// 0x0000000140FF9520
void* sub_0000000140FF9520(Object_140FF9520_20* pArg1, void* pArg2, void* pArg3, long long nArg4)
{
    if (!nArg4)
    {
        Object_140FF9520 tLocal1;
        tLocal1 = *(Object_140FF9520*)pArg3;
        sub_0000000140FFC570(pArg1, pArg2, &tLocal1);
        return pArg2;
    }
#line 640 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT((void*)((long long)sub_0000000140FFBDF0(pArg1) + nArg4) <= sub_0000000140FFA750(), "size() + sz <= max_size()");
    Object_140FF9520_2 tLocal2;
    sub_0000000140FF5A20(pArg1, &tLocal2);
    Object_140FF9520_4 tLocal4;
    Object_140FF9520_3 tLocal3;
    sub_0000000140FEA670(&tLocal3, (void**)sub_0000000140FF5A20(pArg1, &tLocal4), nArg4);
    void* pLocal5;
    Object_140FF9520_6 tLocal7;
    Object_140FF9520_5 tLocal6;
    for (; (pLocal5 = pArg3, sub_0000000140FC9E00(&tLocal6, &tLocal2), sub_0000000140FE99C0(&tLocal6, pLocal5)) && sub_0000000140FE9A10(&tLocal3, sub_0000000140FF5A20(pArg1, &tLocal7)); sub_0000000140FEA180((Object_140FEA180*)(&tLocal2)), sub_0000000140FEA180((Object_140FEA180*)(&tLocal3)))
    {
        Object_140FF9520_7* pLocal8 = (Object_140FF9520_7*)sub_0000000140335550((void*)1, (void*)((long long)sub_0000000140FFA760(pArg1) + (long long)tLocal3.p08));
        pLocal8->n00 = ((Object_140FF9520_8*)sub_0000000140381E10(sub_0000000140FE9FD0((Object_140FE9FD0*)(&tLocal2))))->n00;
    }
    Object_140FF9520 tLocal9;
    tLocal9 = *(Object_140FF9520*)(&tLocal3);
    Object_140FF9520 tLocal10;
    tLocal10 = *(Object_140FF9520*)pArg3;
    Object_140FF9520_11 tLocal11;
    Object_140FF9520 tLocal12;
    tLocal12 = *(Object_140FF9520*)sub_0000000140FFC570(pArg1, &tLocal11, &tLocal10);
    Object_140FF9520 tLocal13;
    tLocal13 = tLocal12;
    Object_140FF9520 tLocal14;
    tLocal14 = *(Object_140FF9520*)(&tLocal2);
    Object_140FF9520 tLocal15;
    tLocal15 = tLocal9;
    Object_140FF9520 tLocal16;
    tLocal16 = tLocal13;
    Object_140FF9520 tLocal17;
    tLocal17 = tLocal14;
    Object_140FF9520_18 tLocal18;
    *(Object_140FF9520*)(&tLocal3) = *(Object_140FF9520*)sub_0000000140FE4CD0((Object_140FE4CD0*)(&tLocal18), &tLocal17, &tLocal16, (Object_140FE4CD0*)(&tLocal15));
    Object_140FF9520_19 tLocal19;
    sub_0000000140FF5A20(pArg1, &tLocal19);
    pArg1->p00 = sub_0000000140FFC600((long long*)pArg1, (void*)(513 - nArg4));
    Object_140FF9520 tLocal20;
    tLocal20 = *(Object_140FF9520*)pArg3;
    Object_140FF9520 tLocal21;
    tLocal21 = *(Object_140FF9520*)(&tLocal3);
    Object_140FF9520 tLocal22;
    tLocal22 = *(Object_140FF9520*)(&tLocal19);
    Object_140FF9520 tLocal25;
    Object_140FF9520_24 tLocal23;
    Object_140FF9520_25 tLocal24;
    tLocal25 = *(Object_140FF9520*)sub_0000000140FC9E00(&tLocal23, sub_0000000140FE49F0((Object_140FE49F0*)(&tLocal24), (Object_140FE49F0*)(&tLocal22), (Object_140FE49F0*)(&tLocal21)));
    Object_140FF9520 tLocal26;
    tLocal26 = tLocal20;
    Object_140FF9520 tLocal27;
    tLocal27 = tLocal25;
    sub_0000000140FE2C00(pArg1, &tLocal27, &tLocal26);
    *(Object_140FF9520*)pArg2 = *(Object_140FF9520*)(&tLocal3);
    return pArg2;
}
