// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143533210;
struct Object_1435472B0;
struct Object_143548980;
struct Object_1437C68D0;
struct Object_1437C68D0_1;
struct Object_1437C68D0_2;
struct Object_1437C68D0_3;
struct Object_1437C68D0
{
    unsigned int n00;                   // 0x00
};
struct Object_1437C68D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C68D0_2
{
    char _unk0x00[0x8];
    char a08[1];
};
struct Object_1437C68D0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

void* Min(void*, void*);   // 0x0000000140344000
namespace bcString {
void* _AsDynamic(Object_143533210*);   // 0x0000000143533210
}
namespace bcString {
bool _IsEmbedded(long long*);   // 0x0000000143533330
}
namespace bcString {
void* Size(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
}
namespace bcString {
int _EmbeddedStrLen(Object_1435472B0*);   // 0x00000001435472B0
}
void sub_00000001435488D0(Object_143533210*, unsigned int);   // 0x00000001435488D0
void sub_0000000143548980(Object_143548980*, unsigned int);   // 0x0000000143548980
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001437C68D0
void sub_00000001437C68D0(Object_1437C68D0_2* pArg1, unsigned int nArg2, unsigned int count)
{
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\string_buffer.cpp"
    D2_ASSERT_TEXT(nArg2 < (unsigned int)(long long)bcString::Size(pArg1), "index < Size()");
    if (bcString::_IsEmbedded((long long*)pArg1))
    {
        int size = bcString::_EmbeddedStrLen((Object_1435472B0*)pArg1);
        int nLocal2 = size - nArg2;
        count = ((Object_1437C68D0*)Min(&count, &nLocal2))->n00;
        memcpy(&((Object_1437C68D0_1*)(&pArg1->a08[nArg2]))->n00, (char*)(&pArg1->a08[nArg2]) + count, (unsigned long long)(size - nArg2 - count));
        sub_0000000143548980((Object_143548980*)pArg1, size - count);
        return;
    }
    Object_1437C68D0_3* d = (Object_1437C68D0_3*)bcString::_AsDynamic((Object_143533210*)pArg1);
    int nLocal4 = d->n08 - nArg2;
    count = ((Object_1437C68D0*)Min(&count, &nLocal4))->n00;
    memcpy((char*)d->p00 + nArg2, (char*)(&((char*)d->p00)[nArg2]) + count, (unsigned long long)(d->n08 - nArg2 - count));
    sub_00000001435488D0((Object_143533210*)pArg1, d->n08 - count);
}
