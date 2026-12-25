// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403AE550(D2AssertSite*, const char*, ...);   // 0x00000001403AE550
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE550(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE550(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct sub_000000014033A950_Object;
struct Object_1431E31F0;
struct Object_1431E31F0_1;
struct Object_1431E31F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_1431E31F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001431E5270(void*);   // 0x00000001431E5270
void* sub_00000001431E5450(void*);   // 0x00000001431E5450

// 0x00000001431E31F0
void sub_00000001431E31F0(Object_1431E31F0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = nArg3 == 1 ? &pArg1->n20 : &pArg1->n08;
    void* pLocal2 = pLocal1;
    void* pLocal3;
    Lock_143E5C680(&pLocal3, &pArg1->n00);
    Object_1431E31F0_1* pLocal4 = (Object_1431E31F0_1*)sub_00000001431E5270(pLocal2);
    for (; pLocal4 != sub_00000001431E5450(pLocal2); pLocal4 = (Object_1431E31F0_1*)(&pLocal4->n10))
    {
        if (pLocal4->p08 == pArg2)
        {
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_resource_pool.cpp"
            D2_ASSERT_TEXT_MESSAGE(pLocal4->n00, "iter->inUse", "Trying to release a stream that wasn't acquired in the first place!");
            pLocal4->n00 = 0;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
            return;
        }
    }
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_resource_pool.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE550(false, "false", "Trying to release a stream that wasn't found! Is the page type wrong?");
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
}
