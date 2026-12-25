// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143580860_1;
struct Object_143582730;
struct Object_143582730_1;
struct Object_143582730_3;
struct Object_143581010;
struct Object_143581010_1;
struct Object_143581010_2;
struct Object_143581010_3;
struct Object_143581010
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_143581010_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143581010_2
{
    void* _unk0x00[2];
};
struct Object_143581010_3
{
    void* _unk0x00[2];
};

unsigned char sub_0000000143580860(void*, int, Object_143580860_1*, int, int, void*, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*);   // 0x0000000143580860
void sub_0000000143581B50(void*);   // 0x0000000143581B50
void* sub_0000000143582730(Object_143582730*, Object_143582730_1*, Object_143582730_3*);   // 0x0000000143582730

// 0x0000000143581010
unsigned char sub_0000000143581010(void* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4, void* pArg5, long long nArg6, Object_143581010* pArg7, unsigned long long nArg8, Object_143581010_1* pArg9, unsigned char nArg10, void* pArg11, void* pArg12, unsigned char nArg13, void* pArg14, void* pArg15)
{
    if (false)
    {
        sub_0000000143581B50(pArg5);
    }
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned char badData = 0;
    while ((void*)pArg7 < (void*)nArg8)
    {
        if (nLocal1 >= nArg4 || nArg4 - nLocal1 < pArg7->n04)
        {
            badData = 1;
            break;
        }
        if (nLocal2 >= nArg2 || nArg2 - nLocal2 < pArg7->n00)
        {
            return 4;
        }
        void* pLocal4 = &((char*)pArg3)[nLocal1];
        void* pLocal5 = &((char*)pArg1)[nLocal2];
        E8 nLocal6 = (E8)sub_0000000143580860(pLocal5, pArg7->n00, (Object_143580860_1*)pLocal4, pArg7->n04, *(int*)&nArg6, &pArg7->n08, 16, nArg10, pArg11, pArg12, nArg13, pArg14, pArg15);
        if (nLocal6 == (E8)4)
        {
            nLocal6 = (E8)8;
        }
        if (nLocal6 != E8())
        {
            badData = 1;
            if (pArg9)
            {
                Object_143581010_2 tLocal7;
                sub_0000000143582730((Object_143582730*)(&pArg9->n00), (Object_143582730_1*)(&tLocal7), (Object_143582730_3*)(&nArg6));
            }
        }
        nLocal1 += pArg7->n04;
        nLocal2 += pArg7->n00;
        ++*(int*)&nArg6;
        pArg7 = (Object_143581010*)(&pArg7->n18);
    }
    if (pArg9)
    {
        while ((void*)pArg7 < (void*)nArg8)
        {
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
            D2_ASSERT_TEXT(badData, "badData");
            Object_143581010_3 tLocal8;
            sub_0000000143582730((Object_143582730*)(&pArg9->n00), (Object_143582730_1*)(&tLocal8), (Object_143582730_3*)(&nArg6));
            ++*(int*)&nArg6;
            pArg7 = (Object_143581010*)(&pArg7->n18);
        }
    }
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
    D2_ASSERT_TEXT(nLocal1 <= nArg4, "currentInputOffset <= srcLen");
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
    D2_ASSERT_TEXT(nLocal2 <= nArg2, "currentOutputOffset <= dstLen");
    return badData ? (unsigned char)8 : (unsigned char)0;
}
