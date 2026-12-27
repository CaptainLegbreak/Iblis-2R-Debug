// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143533210;
struct Object_1435472B0;
struct Object_143548980;
struct Object_1437C6710;
struct Object_1437C6710_1;
struct Object_1437C6710
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C6710_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};

namespace bcString {
void* _AsDynamic(Object_143533210*);   // 0x0000000143533210
}
namespace bcString {
bool _IsEmbedded(long long*);   // 0x0000000143533330
}
namespace bcString {
int _EmbeddedStrLen(Object_1435472B0*);   // 0x00000001435472B0
}
void sub_00000001435488D0(Object_143533210*, unsigned int);   // 0x00000001435488D0
void sub_0000000143548980(Object_143548980*, unsigned int);   // 0x0000000143548980
namespace bcString {
void _GrowToSize(void*, unsigned int);   // 0x00000001437C6A80
// iblis: differs the types here are placeholders, and the code is the same
}
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001437C6710
void sub_00000001437C6710(void* pArg1, unsigned int nArg2, char nArg3)
{
    if (bcString::_IsEmbedded((long long*)pArg1) && nArg2 <= 23)
    {
        unsigned int nLocal1;
        if (nArg2 > (nLocal1 = bcString::_EmbeddedStrLen((Object_1435472B0*)pArg1)))
        {
            memset(&((Object_1437C6710*)((char*)pArg1 + nLocal1 + 8))->n00, nArg3, (unsigned long long)(nArg2 - nLocal1));
        }
        sub_0000000143548980((Object_143548980*)pArg1, nArg2);
        return;
    }
    bcString::_GrowToSize(pArg1, nArg2);
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\string_buffer.cpp"
    D2_ASSERT_TEXT(!bcString::_IsEmbedded((long long*)pArg1), "!_IsEmbedded()");
    Object_1437C6710_1* pLocal2;
    if (nArg2 > (unsigned int)(*(int*)((char*)(pLocal2 = (Object_1437C6710_1*)bcString::_AsDynamic((Object_143533210*)pArg1)) + 8)))
    {
        memset((char*)pLocal2->p00 + pLocal2->n08, nArg3, (unsigned long long)(nArg2 - pLocal2->n08));
    }
    sub_00000001435488D0((Object_143533210*)pArg1, nArg2);
}
