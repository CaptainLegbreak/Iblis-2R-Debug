// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140E9A6F0;
struct Object_140E9CE20;
struct UNIT;
struct Object_140E992B0;
struct Object_140E992B0_1;
struct Object_140E992B0_2;
struct Object_140E992B0_3;
struct Object_140E992B0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140E992B0_1
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[1];
};
struct Object_140E992B0_2
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_140E992B0_3
{
    char _unk0x00[0x1A640];
    unsigned char n1A640;               // 0x1A640
};

void* sub_000000014068C050(void*);   // 0x000000014068C050
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140CC7920(void*);   // 0x0000000140CC7920
void* sub_0000000140CC7960(void*);   // 0x0000000140CC7960
void sub_0000000140E9A6F0(Object_140E9A6F0*, void*);   // 0x0000000140E9A6F0
void* sub_0000000140E9BB70(void*, void*, void*);   // 0x0000000140E9BB70
void sub_0000000140E9CE20(Object_140E9CE20*, void*);   // 0x0000000140E9CE20
void sub_0000000140E9DDD0(void*, UNIT*);   // 0x0000000140E9DDD0

// 0x0000000140E992B0
void sub_0000000140E992B0(Object_140E992B0_3* pArg1, void* pArg2, Object_140E992B0* pArg3)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp", 536);
    if (UnitIsDead((UNIT*)pArg2))
    {
        return;
    }
    Object_140E992B0_1* pLocal2 = (Object_140E992B0_1*)pArg3->p28;
    short nLocal3 = (short)pLocal2->a1C4[1];
    Object_140E992B0_2* hSummonSkill = (Object_140E992B0_2*)sub_00000001409D4A80(pArg2, nLocal3, 0);
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT_TEXT(hSummonSkill, "hSummonSkill");
    if (hSummonSkill)
    {
        hSummonSkill->p38 = (void*)sub_0000000140E9A6F0;
    }
    bool nLocal5 = sub_0000000140E9BB70(sub_0000000140CC7920(&pArg1->n1A640), sub_0000000140CC7960(&pArg1->n1A640), &nLocal1) == sub_0000000140CC7960(&pArg1->n1A640);
    if (nLocal5)
    {
        void* pLocal6 = &pArg1->n1A640;
        sub_0000000140E9CE20((Object_140E9CE20*)pLocal6, &nLocal1);
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140E9DDD0(pArg1, (UNIT*)pArg2);
        return;
    }
    if (sub_000000014068C050(&pArg1->n1A640) == (void*)1)
    {
        sub_00000001409F4550(pArg2, 0);
        return;
    }
    sub_00000001409F4550(pArg2, 1);
}
