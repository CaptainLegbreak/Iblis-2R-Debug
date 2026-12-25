// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143564A80;
struct Object_143564A80_1;
struct Object_143564A80_2;
struct Object_143564A80_3;
struct Object_143564A80_4;
struct Object_143564A80_3
{
    char _unk0x00[0x10];
};
struct Object_143564A80_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x1B];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
};
struct Object_143564A80_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_143564A80_2 t08;                 // 0x08
};
struct Object_143564A80_1
{
    char _unk0x00[0x10];
    Object_143564A80_4* p10;                // 0x10
};
struct Object_143564A80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
};

void* sub_000000014353D730(void*, void*);   // 0x000000014353D730
void* sub_0000000143544200(void*, int);   // 0x0000000143544200

// 0x0000000143564A80
bool sub_0000000143564A80(Object_143564A80* pArg1, Object_143564A80_2* pArg2)
{
    Object_143564A80* pLocal1 = pArg1;
    Object_143564A80_1* pLocal2 = nullptr;
    if (pLocal1->n30)
    {
        if (pLocal1->n31 == pArg2->n30)
            pLocal2 = (Object_143564A80_1*)sub_000000014353D730(&pLocal1->n00, &pArg2->n14);
        else
        {
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_cache.cpp"
            D2_ASSERT_TEXT(pArg2->n30 > pLocal1->n31, "fileInfo.eKeySize > ctx.eKeySize");
            Object_143564A80_3 tLocal3 = {};
            memcpy(&tLocal3, (const void*)(&pArg2->n14), (unsigned long long)(unsigned int)pLocal1->n31);
            pLocal2 = (Object_143564A80_1*)sub_000000014353D730(&pLocal1->n00, &tLocal3);
        }
    }
    else
        pLocal2 = (Object_143564A80_1*)sub_000000014353D730(&pLocal1->n00, &pArg2->n00);
    if (pLocal2)
    {
        pLocal2->p10->t08 = *pArg2;
        sub_0000000143544200(&pLocal2->p10->n00, 1);
    }
    return true;
}
