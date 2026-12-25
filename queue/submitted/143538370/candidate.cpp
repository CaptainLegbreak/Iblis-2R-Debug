// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143538370;
struct Object_143538370_1;
struct Object_143538370_2;
struct Object_143538370_3;
struct Object_143539810;
struct Object_143538370_3
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143538370_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143538370_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143538370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_143539810
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000143538B10(void*, void*);   // 0x0000000143538B10
void* sub_0000000143539010(void*, void*);   // 0x0000000143539010
void* sub_0000000143539040(void*, void*);   // 0x0000000143539040
void* sub_00000001435392F0(void*, void*);   // 0x00000001435392F0
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void sub_00000001435396C0(void*);   // 0x00000001435396C0
void* sub_0000000143539720(void*);   // 0x0000000143539720
void sub_0000000143539810(void**, Object_143539810*);   // 0x0000000143539810

// 0x0000000143538370
void* sub_0000000143538370(Object_143538370* pArg1, void* pArg2, void* pArg3, Object_143538370_1* pArg4)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n00);
    if (pArg4 && sub_0000000143539330(&pArg4->n48))
    {
        sub_0000000143539040(pArg2, &pArg4->n48);
        sub_0000000140A26BD0(&pLocal1);
        return pArg2;
    }
    Object_143538370_2* pLocal2 = (Object_143538370_2*)sub_0000000143538B10(&pArg1->n20, pArg3);
    if (pLocal2)
    {
        Object_143539810* node = (Object_143539810*)(&pLocal2->n10);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header_cache.cpp"
        D2_ASSERT(node);
        if ((void*)node != (void*)sub_0000000143539720(&pArg1->n10))
        {
            sub_00000001435396C0(node);
            sub_0000000143539810((void**)(&pArg1->n10), node);
        }
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header_cache.cpp"
        D2_ASSERT_TEXT(((Object_143538370_3*)sub_0000000143539370(&node->n00))->p20, "node->entryPtr->hdr");
        if (pArg4 && !sub_0000000143539330(&pArg4->n48))
            sub_00000001435392F0(&pArg4->n48, &node->n00);
        sub_0000000143539040(pArg2, &node->n00);
        sub_0000000140A26BD0(&pLocal1);
        return pArg2;
    }
    sub_0000000143539010(pArg2, nullptr);
    sub_0000000140A26BD0(&pLocal1);
    return pArg2;
}
