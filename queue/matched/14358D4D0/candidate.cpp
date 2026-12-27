// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435472B0;
struct Object_14358D4D0;
struct Object_14358D4D0_1;
struct Object_14358D4D0_2;
struct Object_14358D4D0
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_14358D4D0_1
{
    void* p00;                          // 0x00
};
struct Object_14358D4D0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

namespace bcString {
bool _IsEmbedded(long long*);   // 0x0000000143533330
}
namespace bcString {
void* Size(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_0000000143547230(void*);   // 0x0000000143547230
namespace bcString {
int _EmbeddedStrLen(Object_1435472B0*);   // 0x00000001435472B0
}

// 0x000000014358D4D0
char sub_000000014358D4D0(Object_14358D4D0* pArg1)
{
#line 307 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\string_buffer.inl"
    D2_ASSERT_TEXT((unsigned int)(long long)bcString::Size(pArg1) > 0, "Size() > 0");
    unsigned char nLocal1;
    if (bcString::_IsEmbedded((long long*)pArg1))
    {
        nLocal1 = pArg1->a08[(unsigned int)(bcString::_EmbeddedStrLen((Object_1435472B0*)pArg1) - 1)];
    }
    else
    {
        Object_14358D4D0_1* pLocal2 = (Object_14358D4D0_1*)sub_0000000143547230(pArg1);
        nLocal1 = *((unsigned char*)pLocal2->p00 + ((unsigned int)(((Object_14358D4D0_2*)sub_0000000143547230(pArg1))->n08 - 1)));
    }
    return (char)nLocal1;
}
