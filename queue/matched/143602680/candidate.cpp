// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140547730;
struct Object_140547730_1;
struct Object_143602680;
struct Object_143602680_1;
struct Object_143602680_2;
struct Object_143602680_3;
struct Object_143602680
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_143602680_1
{
    void* p00;                          // 0x00
};
struct Object_143602680_2
{
    void* _unk0x00[1];
};
struct Object_143602680_3
{
    int n00;                            // 0x00
};

void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
void* sub_0000000143602620(unsigned char);   // 0x0000000143602620

// 0x0000000143602680
void sub_0000000143602680(Object_143602680* pArg1, Object_143602680_1* pArg2, unsigned char nArg3)
{
    *(Object_143602680_2*)&pArg1->p00 = *(Object_143602680_2*)&pArg2->p00;
    int nLocal1 = 1;
    *(int*)((char*)pArg1 + 4) = ((Object_143602680_3*)sub_0000000140547730((Object_140547730*)((char*)pArg1 + 4), (Object_140547730_1*)(&nLocal1)))->n00;
    pArg1->n08 = (1ULL << *(unsigned char*)((char*)pArg1 + 0)) - 1;
    pArg1->n10 = (1ULL << *(unsigned char*)((char*)pArg1 + 1)) - 1;
    pArg1->n18 = (1ULL << *(unsigned char*)((char*)pArg1 + 2)) - 1;
    pArg1->p20 = (void*)(long long)(56 - (nArg3 + *(unsigned char*)((char*)pArg1 + 0)));
    pArg1->p28 = (char*)pArg1->p20 - (unsigned long long)(unsigned int)(*(unsigned char*)((char*)pArg1 + 1));
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT(!((char*)pArg1->p28 - (unsigned long long)(unsigned int)(*(unsigned char*)((char*)pArg1 + 2))), "archiveShift - keyLayout.offsetBits == 0");
    pArg1->p30 = sub_0000000143602620(*(unsigned char*)((char*)pArg1 + 0));
    pArg1->p38 = sub_0000000143602620(*(unsigned char*)((char*)pArg1 + 1));
    pArg1->p40 = sub_0000000143602620(*(unsigned char*)((char*)pArg1 + 2));
    pArg1->p48 = (void*)(~((long long)pArg1->p40 | 0xFF00000000000000ULL));
}
