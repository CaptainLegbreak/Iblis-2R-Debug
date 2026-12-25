// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14362DE80_1;
struct Object_14362DE80_2;
struct Object_14362DE80_3;
struct Object_14362DE80_4;
struct Object_143636E80_1;
struct Object_143628580;
struct Object_143628580_1;
struct Object_143628580_2;
struct Object_143628580_2;
struct Object_143628580_4;
struct Object_143628580_5;
struct Object_143628580_6;
struct Object_143628580_7;
struct Object_143628580_8;
struct Object_143628580_2;
struct Object_143628580_2;
struct Object_143628580_2;
struct Object_143628580
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};
struct Object_143628580_1
{
    void* _unk0x00[2];
};
struct Object_143628580_2
{
    void* _unk0x00[2];
};
struct Object_143628580_4
{
    Object_143628580_5* p00;            // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    long long a40[1];
};
struct Object_143628580_5
{
    void* p00;                          // 0x00
};
struct Object_143628580_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143628580_7
{
    Object_143628580_6* p00;            // 0x00
};
struct Object_143628580_8
{
    void* _unk0x00[2];
};
struct Interface_143628580
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};

void* sub_000000014362D680(void*, void*);   // 0x000000014362D680
void* sub_000000014362DE80(Object_14362DE80_1*, void*, Object_14362DE80_2*, Object_14362DE80_3*, Object_14362DE80_4*);   // 0x000000014362DE80
void sub_0000000143632090(void*, void*);   // 0x0000000143632090
void* sub_0000000143636D70(void*);   // 0x0000000143636D70
void* sub_0000000143636E80(Object_143636E80_1*);   // 0x0000000143636E80
int sub_0000000143653AF0(void*);   // 0x0000000143653AF0

// 0x0000000143628580
void sub_0000000143628580(Object_143628580_4* pArg1, Object_143628580* pArg2)
{
    void* pLocal1 = sub_0000000143636E80((Object_143636E80_1*)(&pArg2->n00));
    void* pLocal2 = sub_0000000143636D70(&pArg2->n00);
    sub_0000000143632090(pLocal2, pLocal1);
    Object_143628580_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_143628580_2 tLocal5;
    tLocal5 = *(Object_143628580_2*)sub_000000014362D680(pLocal3, &pArg2->n00);
    pArg2->n18 = sub_0000000143653AF0(&tLocal5);
    if (!pArg2->n18)
    {
        return;
    }
    Object_143628580_7* pLocal6 = (Object_143628580_7*)pArg1->a40[0];
    void* pLocal7 = pArg1->p00->p00;
    void* pLocal8 = sub_000000014362DE80((Object_14362DE80_1*)pLocal7, pArg1->p00->p00, (Object_14362DE80_2*)(&pArg1->n20), (Object_14362DE80_3*)(&pArg1->n18), (Object_14362DE80_4*)(&pArg1->n10));
    void* pLocal9 = pLocal6->p00->p08;
    int nLocal10 = pArg2->n18;
    Object_143628580_8 tLocal12;
    void* pLocal11 = &tLocal12;
    Object_143628580_2 tLocal13;
    tLocal13 = *(Object_143628580_2*)sub_000000014362D680(pLocal11, &pArg2->n00);
    Object_143628580_2 tLocal14;
    tLocal14 = tLocal13;
    Object_143628580_2 tLocal15;
    tLocal15 = tLocal14;
    ((void (*)(void*, void*, int, void*))pLocal9)(pLocal6, &tLocal15, nLocal10, pLocal8);
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT_TEXT(!pArg2->p28, "archive.workEstimate == nullptr");
    pArg2->n20 = (unsigned char)((Interface_143628580*)pLocal6)->vf2();
    pArg2->p28 = pLocal8;
}
