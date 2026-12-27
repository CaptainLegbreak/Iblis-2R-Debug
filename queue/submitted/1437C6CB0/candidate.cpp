// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143533210;
struct Object_143548980;
struct Object_1437C6CB0;
struct Object_1437C6CB0_1;
struct Object_1437C6CB0_2;
struct Object_1437C6CB0_3;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1437C6CB0
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1437C6CB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1437C6CB0_2
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_1437C6CB0_3
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Interface_1437C6CB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1437C6CB0_1
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_1437C6CB0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

namespace bcString {
void* Allocator(long long*);   // 0x0000000143532A80
}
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
void sub_00000001435488D0(Object_143533210*, unsigned int);   // 0x00000001435488D0
void sub_0000000143548980(Object_143548980*, unsigned int);   // 0x0000000143548980
namespace bcString {
int Capacity(void*);   // 0x00000001437C7400
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001437C6CB0
void sub_00000001437C6CB0(Object_1437C6CB0_1* pArg1, unsigned int nArg2)
{
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\string_buffer.cpp"
    D2_ASSERT_TEXT(nArg2 <= (unsigned int)bcString::Capacity(pArg1), "newSize <= Capacity()");
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\string_buffer.cpp"
    D2_ASSERT_TEXT(nArg2 >= (unsigned int)(long long)bcString::Size(pArg1), "newSize >= Size()");
    if (bcString::_IsEmbedded((long long*)pArg1))
    {
        return;
    }
    if (nArg2 <= 23)
    {
        Object_1437C6CB0* pLocal1 = (Object_1437C6CB0*)bcString::_AsDynamic((Object_143533210*)pArg1);
        unsigned int size = pLocal1->n08;
        void* data = pLocal1->p00;
        memcpy(&pArg1->n08, data, (unsigned long long)size);
        void* pLocal4 = bcString::Allocator((long long*)pArg1);
        ((Interface_1437C6CB0*)pLocal4)->vf4(data);
        sub_0000000143548980((Object_143548980*)pArg1, size);
        return;
    }
    if (nArg2 < ((Object_1437C6CB0_2*)bcString::_AsDynamic((Object_143533210*)pArg1))->n0C)
    {
        void* pLocal5 = bcString::Allocator((long long*)pArg1);
        void* mem = ((Interface_1437C6CB0_1*)pLocal5)->vf1((unsigned long long)(nArg2 + 1), 16);
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\string_buffer.cpp"
        D2_ASSERT_TEXT(mem, "mem != nullptr");
        Object_1437C6CB0_3* pLocal7 = (Object_1437C6CB0_3*)bcString::_AsDynamic((Object_143533210*)pArg1);
        memcpy(mem, pLocal7->p00, (unsigned long long)pLocal7->n08);
        void* pLocal8 = bcString::Allocator((long long*)pArg1);
        ((Interface_1437C6CB0_2*)pLocal8)->vf4(Temp{ pLocal7->p00 });
        pLocal7->n0C = nArg2;
        pLocal7->p00 = mem;
        sub_00000001435488D0((Object_143533210*)pArg1, pLocal7->n08);
    }
}
