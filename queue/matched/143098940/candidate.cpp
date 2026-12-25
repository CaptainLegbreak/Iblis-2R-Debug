// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404194C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143098940;
struct Object_143098940_1;
struct Object_143098940_2;
struct Object_143098940
{
    unsigned long long n00;             // 0x00
};
struct Object_143098940_1
{
    void* p00;                          // 0x00
};
struct Object_143098940_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};

void sub_0000000142B6E1B0(void*, void*, void*);   // 0x0000000142B6E1B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143099BD0(void*);   // 0x0000000143099BD0
void* sub_000000014309AEC0(long long*);   // 0x000000014309AEC0
int sub_000000014309B460(void*);   // 0x000000014309B460

// 0x0000000143098940
void* sub_0000000143098940(Object_143098940* pArg1, Object_143098940_1* pArg2, Object_143098940_2* pArg3)
{
    if (pArg3)
    {
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT((void*)pArg3 >= (void*)pArg1->n00, "data >= start");
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE(&pArg3->n1C < (void*)(pArg1->n00 + (unsigned long long)(unsigned int)sub_000000014309B460(pArg1)), "data + ChunkBuilder::HeaderBytes < start + Length()", "No room for a chunk header in buffer");
        void* pLocal1;
        sub_0000000142B6E1B0(&pLocal1, pArg3, sub_000000014309AEC0((long long*)pArg1));
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    else
    {
        sub_0000000143099BD0(pArg2);
        return pArg2;
    }
}
