// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B04D0;
struct Object_14329D740;
struct Object_14329D740_1;
struct Object_14329D740_2;
struct Object_14329D740_3;
struct Object_14329D740_4;
struct Object_14329D740
{
    char _unk0x00[0x28];
    Object_14329D740_1* p28;            // 0x28
    char _unk0x30[0x8];
    unsigned int n38;                   // 0x38
    char _unk0x3C[0xC];
    void* p48;                          // 0x48
};
struct Object_14329D740_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x67];
    unsigned char nC8;                  // 0xC8
};
struct Object_14329D740_2
{
    void* p00;                          // 0x00
};
struct Object_14329D740_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_14329D740_4
{
    E8 n00;                             // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432B04D0(Object_1432B04D0*, void**);   // 0x00000001432B04D0
void* sub_00000001432B0D70(void*, void*);   // 0x00000001432B0D70
void* sub_00000001432C3560(void*);   // 0x00000001432C3560

// 0x000000014329D740
void sub_000000014329D740(Object_14329D740* pArg1, E8 nArg2, unsigned int nArg3, unsigned char nArg4)
{
#line 3973 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(pArg1->n38 >= 2, "m_validationLevel >= 2");
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->p28->n60);
    if (!pArg1->p48)
    {
        void* pLocal3;
        void* pLocal2 = &pLocal3;
        void* pLocal4;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal4), 2, (void*)"pm_debug::ComputeCmdList::ValidateSlot", ((Object_14329D740_2*)sub_000000014101D360((Object_14101D360*)pLocal2, 1))->p00, (void*)"Validate Failed");
    }
    Object_14329D740_3* pLocal5 = (Object_14329D740_3*)sub_00000001432B04D0((Object_1432B04D0*)(&pArg1->p28->nC8), &pArg1->p48);
    if ((void*)(unsigned long long)nArg3 >= sub_00000001432C3560(&pLocal5->n10) || nArg2 != ((Object_14329D740_4*)sub_00000001432B0D70(&pLocal5->n10, (void*)(unsigned long long)nArg3))->n00)
    {
        void* pLocal7;
        void* pLocal6 = &pLocal7;
        void* pLocal8;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal8), 2, (void*)"pm_debug::ComputeCmdList::ValidateSlot", ((Object_14329D740_2*)sub_000000014101D360((Object_14101D360*)pLocal6, 1))->p00, (void*)"Validate Failed");
    }
    if (nArg4 && !((long long)pLocal5->p08 & 1ULL << nArg3))
    {
        void* pLocal10;
        void* pLocal9 = &pLocal10;
        void* pLocal11;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal11), 2, (void*)"pm_debug::ComputeCmdList::ValidateSlot", ((Object_14329D740_2*)sub_000000014101D360((Object_14101D360*)pLocal9, 1))->p00, (void*)"Validate Failed");
    }
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
}
