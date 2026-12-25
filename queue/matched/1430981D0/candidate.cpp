// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140516310(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142B6ABD0_1;
struct Object_143098940;
struct Object_143098940_1;
struct Object_143098940_2;

void* sub_0000000142B6ABD0(Object_142B6ABD0_1*, unsigned int);   // 0x0000000142B6ABD0
void* sub_0000000143098940(Object_143098940*, Object_143098940_1*, Object_143098940_2*);   // 0x0000000143098940
void* sub_0000000143099BD0(void*);   // 0x0000000143099BD0
int sub_000000014309AF80(void**);   // 0x000000014309AF80
int sub_000000014309B0F0(void*, unsigned int);   // 0x000000014309B0F0

// 0x00000001430981D0
void* sub_00000001430981D0(void* pArg1, void* pArg2, unsigned int nArg3)
{
    switch (sub_000000014309AF80((void**)pArg1))
    {
    case 5:
        sub_0000000143098940((Object_143098940*)pArg1, (Object_143098940_1*)pArg2, (Object_143098940_2*)sub_0000000142B6ABD0((Object_142B6ABD0_1*)pArg1, sub_000000014309B0F0(pArg1, nArg3)));
        return pArg2;
    case 1:
    case 2:
    case 4:
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Taking child from a non-collection or empty chunk");
        sub_0000000143099BD0(pArg2);
        return pArg2;
    case 3:
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140516310(false, "false", "Accessing a child by index in an unindexed container");
        sub_0000000143099BD0(pArg2);
        return pArg2;
    case 0:
    default:
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990(false, "false", "Taking child from a null Chunk");
        sub_0000000143099BD0(pArg2);
        return pArg2;
    }
}
