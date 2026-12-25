// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436002E0;
struct Object_1436002E0_1;
struct Object_1436002E0_2;
struct Object_1436002E0_3;
struct Object_1436002E0
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1436002E0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_1436002E0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1436002E0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001436002C0(void*);   // 0x00000001436002C0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436002E0
void* sub_00000001436002E0(Object_1436002E0_3* pArg1, unsigned char nArg2, void* pArg3, Object_1436002E0* pArg4, unsigned int nArg5, void* pArg6, void* pArg7, unsigned long long nArg8, Object_1436002E0_2* pArg9)
{
    Object_1436002E0_1* pLocal1 = (Object_1436002E0_1*)pArg4;
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT(!(nArg8 % (unsigned long long)pArg4->n04), "offset % keyLayoutInfo.keyLayout.alignment == 0");
    void* pLocal2 = 0;
    pLocal2 = (void*)((long long)pLocal2 | (nArg2 > 0 ? (unsigned long long)nArg5 << (long long)pArg3 : 0));
    pLocal2 = (void*)((long long)pLocal2 | (pLocal1->n00 > 0 ? (long long)pArg6 << (long long)pArg4->p20 : 0));
    pLocal2 = (void*)((long long)pLocal2 | (pLocal1->n01 > 0 ? (long long)pArg7 << (long long)pArg4->p28 : 0));
    void* pLocal3;
    if (pLocal1->n02 > 0)
    {
        pLocal3 = (void*)(nArg8 / (unsigned long long)pArg4->n04);
    }
    else
    {
        pLocal3 = 0;
    }
    pLocal2 = (void*)((long long)pLocal2 | (long long)pLocal3);
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT(!((long long)pLocal2 & 0xFF00000000000000ULL), "(keyAddress & 0xFF00000000000000) == 0");
    pLocal2 = sub_00000001436002C0(pLocal2);
    memcpy(&pArg9->n08, &pLocal2, 8);
    return memcpy(&pArg9->n00, &pArg1->n00, 9);
}
