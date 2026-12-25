// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143661490;
struct Object_143520A00;
struct Object_143520A00_1;
struct Object_143520A00_2;
struct Object_143520A00
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x7];
    unsigned long long n140;            // 0x140
};
struct Object_143520A00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143520A00_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000143503B90();   // 0x0000000143503B90
void sub_000000014351FDC0(void*);   // 0x000000014351FDC0
void sub_0000000143520D70(void*, void*, void*);   // 0x0000000143520D70
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
void* sub_0000000143661490(Object_143661490*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x0000000143661490

// 0x0000000143520A00
void* sub_0000000143520A00(Object_143520A00* pArg1, Object_143520A00_2* pArg2, long long nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (false)
    {
        sub_000000014351FDC0(&pArg5);
    }
    unsigned int nLocal1 = *(int*)&pArg4;
    void* pLocal2;
    if (pArg6)
    {
        pLocal2 = (void*)sub_0000000143520D70;
    }
    else
    {
        pLocal2 = 0;
    }
    void* pLocal4 = sub_0000000143661490((Object_143661490*)sub_0000000143503B90(), (void**)(&((Object_143520A00_1*)(&pArg1->n138))->n00), nArg3, pArg1->n140, nLocal1, pLocal2, pArg6);
    void* pLocal5 = pLocal4;
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\OS\\FileOs.cpp"
    D2_ASSERT_TEXT(sub_0000000143520F50(&pLocal5, (void*)""), "op != aioInvalidAsyncOp");
    pArg1->n140 += (unsigned long long)pArg4;
    pArg2->p00 = pLocal5;
    pArg2->p08 = pArg4;
    return pArg2;
}
