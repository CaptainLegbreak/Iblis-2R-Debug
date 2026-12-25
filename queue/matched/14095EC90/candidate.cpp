// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_14095EC90;
struct Object_14095EC90
{
    char _unk0x00[0x1860];
    unsigned char n1860;                // 0x1860
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_000000014098BDA0(void*, void*);   // 0x000000014098BDA0
void sub_000000014099FBC0(void*, void*);   // 0x000000014099FBC0
void* sub_00000001409A1BF0(void*);   // 0x00000001409A1BF0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014095EC90
void* sub_000000014095EC90(unsigned char nArg1, int nArg2, void* pArg3)
{
#line 2347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "nIndex >= 0");
    Object_14095EC90* pLocal1 = (Object_14095EC90*)DataTablesGetInstance(nArg1);
    if (sub_00000001409A1BF0(&pLocal1->n1860) <= (void*)(long long)nArg2)
    {
        void* pLocal2 = &pLocal1->n1860;
        sub_000000014099FBC0(pLocal2, (void*)(long long)(nArg2 + 1));
    }
    void* pLocal3 = &pLocal1->n1860;
    return memcpy(sub_000000014098BDA0(pLocal3, (void*)(long long)nArg2), pArg3, 232);
}
