// The code of 0x0000000143FC3980 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143FC8510;
struct Object_143FC8510_1;
struct Object_143FC8510_1
{
    char _unk0x00[0x148];
};
struct Object_143FC8510
{
    void* sub_0000000143FC8510(unsigned long long nArg2, void* pArg3);
    Object_143FC8510_1* p00;                // 0x00
    unsigned long long n08;                 // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, unsigned long long const&, void* const&);   // 0x0000000140334FE0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143FC7C20(void*, void*, void*);   // 0x0000000143FC7C20
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143FC7D50(void*, void*, void*, void*);   // 0x0000000143FC7D50
void* sub_0000000143FC82B0(void*);   // 0x0000000143FC82B0

// 0x0000000143FC8510
void* Object_143FC8510::sub_0000000143FC8510(unsigned long long nArg2, void* pArg3)
{
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_ARGS(nArg2 <= (unsigned long long)sub_0000000143FC82B0(this), "sz <= max_size()", "sz", sub_0000000140334FE0, nArg2, sub_0000000143FC82B0(this));
    if (nArg2 < this->n08)
        return sub_0000000143FC7C20(this, &this->p00[nArg2], &this->p00[this->n08]);
    if (this->n08 < nArg2)
        return sub_0000000143FC7D50(this, &this->p00[this->n08], (void*)(nArg2 - this->n08), pArg3);
}
