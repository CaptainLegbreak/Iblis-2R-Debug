// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435329A0;
struct Object_1435A7EB0;
struct Object_1435A4650;
struct Object_1435A4650_1;
struct Object_1435A4650_2;
struct Object_1435A4650
{
    unsigned char n00;                  // 0x00
};
struct Object_1435A4650_1
{
    void* p00;                          // 0x00
};
struct Object_1435A4650_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435329A0(Object_1435329A0*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_0000000143537330();   // 0x0000000143537330
void sub_00000001435A7CA0(void*, void*);   // 0x00000001435A7CA0
void* sub_00000001435A7EB0(Object_1435A7EB0*);   // 0x00000001435A7EB0

// 0x00000001435A4650
void* sub_00000001435A4650(void* pArg1, unsigned int nArg2, Object_1435A4650_1* pArg3)
{
    void* pLocal1 = (void*)72;
    Object_1435A4650_2* pLocal2 = (Object_1435A4650_2*)sub_00000001435329A0((Object_1435329A0*)sub_0000000143537330(), &((Object_1435A4650*)((unsigned long long)nArg2 + 72))->n00, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 76);
    void* pLocal3 = sub_0000000140335550((void*)72, pLocal2);
    __stosb((unsigned char*)pLocal3, 0, 72);
    void* pLocal4 = sub_00000001435A7EB0((Object_1435A7EB0*)pLocal3);
    pArg3->p00 = &pLocal2->n48;
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
    D2_ASSERT_TEXT(pLocal4 == pLocal2, "reader == mem");
    sub_00000001435A7CA0(pArg1, pLocal4);
    return pArg1;
}
