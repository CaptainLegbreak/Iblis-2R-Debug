// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14361AE20;
struct Object_143621C60;
struct Object_143621C60_1;
struct Object_143621C60_2;
struct Object_143621C60_3;
struct Object_143621C60_4;
struct Object_143621C60_4
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_143621C60_3
{
    char _unk0x00[0x10];
};
struct Object_143621C60_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143621C60_1
{
    unsigned long long n00;                 // 0x00
    int n08;                                // 0x08
};
struct Object_143621C60
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned int* p10;                      // 0x10
    Object_143621C60_3* p18;                // 0x18
    Object_143621C60_4* p20;                // 0x20
};
struct Object_14361AE20
{
    char _unk0x00[0x10];
};

int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
bool sub_0000000143620200(void*, void*);   // 0x0000000143620200

// 0x0000000143621C60
bool sub_0000000143621C60(Object_143621C60* pArg1, Object_143621C60_2* pArg2, Object_143621C60_1* pArg3, int nArg4)
{
    Object_143621C60* pLocal1 = pArg1;
    if (pArg3->n08 == 30)
    {
        Object_14361AE20 tLocal2;
        memcpy(&tLocal2, (const void*)(&pArg2->n00), 9);
        if (sub_000000014361AE20(&tLocal2, 1) == pLocal1->n00)
            return true;
    }
    unsigned int** pLocal3 = (unsigned int**)(&pLocal1->n08);
    unsigned int* pLocal4 = pLocal1->p10;
    if (*pLocal3 == pLocal4)
        return false;
    Object_143621C60_3* pLocal5 = pLocal1->p18;
    Object_143621C60_4* pLocal6 = pLocal1->p20;
    while (memcmp((const void*)(&pLocal5[(unsigned long long)**pLocal3]), (const void*)(&pArg2->n00), 9) < 0)
    {
#line 557 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT(pLocal6[(unsigned long long)**pLocal3].n10 == 0, "states[*next].residency == casResidencyState::NotReserved");
        ++*pLocal3;
        if (*pLocal3 == pLocal4)
            return false;
    }
    if (memcmp((const void*)(&pLocal5[(unsigned long long)**pLocal3]), (const void*)(&pArg2->n00), 9) > 0)
        return true;
    Object_143621C60_4* pLocal7 = &pLocal6[(unsigned long long)**pLocal3];
    pLocal7->n00 = pArg3->n00 >> 30;
    pLocal7->n08 = pArg3->n00 & 0x3FFFFFFF;
    pLocal7->n10 = nArg4;
    Object_143621C60_3* pLocal8 = &pLocal5[(unsigned long long)**pLocal3];
    ++*pLocal3;
    Object_143621C60_3* pLocal9 = pLocal8;
    while (*pLocal3 != pLocal4)
    {
        if (sub_0000000143620200(pLocal9, &pLocal5[(unsigned long long)**pLocal3]))
            break;
        pLocal6[(unsigned long long)**pLocal3] = *pLocal7;
        ++*pLocal3;
    }
    return *pLocal3 != pLocal4;
}
