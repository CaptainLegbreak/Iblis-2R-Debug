#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140485AA0;
struct Object_1404863D0;
struct Object_140FC8610;
struct Object_140FC8610_1;
struct Object_140FC8610_2;
struct Object_140FC8610
{
    unsigned long long n00;             // 0x00
};
struct Object_140FC8610_1
{
    char _unk0x00[0x10020];
    unsigned char n10020;               // 0x10020
};
struct Object_140FC8610_2
{
    void* _unk0x00[3];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140FE7BE0(void*, void*);   // 0x0000000140FE7BE0
void sub_0000000140FE7C50(void*, unsigned char);   // 0x0000000140FE7C50
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140FC8610
void* sub_0000000140FC8610(Object_140FC8610_1* pArg1, void* pArg2, Object_140FC8610* pArg3)
{
    if (sub_000000014039A0F0(&pArg1->n10020) == (void*)pArg3->n00)
    {
        sub_00000001404863D0((Object_1404863D0*)(&pArg1->n10020));
        pArg3->n00 = 0;
        sub_0000000140FE7C50(pArg2, g_0000000145D9F68E);
        return pArg2;
    }
#line 1782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Net\\src\\D2Net.cpp"
    D2_ASSERT_TEXT(sub_000000014039A0F0(&pArg1->n10020) > (void*)pArg3->n00 && (char*)sub_000000014039A0F0(&pArg1->n10020) - pArg3->n00 > (void*)6, "m_systemMessages.size() > offset && m_systemMessages.size() - offset > 6");
    unsigned short nLocal1;
    memcpy(&nLocal1, (char*)sub_0000000140486430(&pArg1->n10020) + pArg3->n00, 2);
#line 1785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Net\\src\\D2Net.cpp"
    D2_ASSERT_TEXT((void*)((char*)((char*)sub_000000014039A0F0(&pArg1->n10020) - pArg3->n00) - 6) >= (void*)(unsigned long long)(unsigned int)nLocal1, "m_systemMessages.size() - offset - 6 >= size");
    long long nLocal2 = (unsigned long long)(unsigned int)nLocal1 + 4;
    void* pLocal3 = (char*)sub_0000000140486430(&pArg1->n10020) + pArg3->n00 + 2;
    Object_140FC8610_2 tLocal4;
    sub_0000000140485AA0((Object_140485AA0*)(&tLocal4), (long long)pLocal3, nLocal2);
    pArg3->n00 = (unsigned int)nLocal1 + pArg3->n00 + 6;
    sub_0000000140FE7BE0(pArg2, &tLocal4);
    return pArg2;
}
