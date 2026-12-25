// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000143099450(D2AssertSite*, const char*, ...);   // 0x0000000143099450
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143099450(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000141584660(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140484C00(D2AssertSite*, const char*, ...);   // 0x0000000140484C00
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140484C00(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142B6ABD0_1;

void* sub_0000000142B6ABD0(Object_142B6ABD0_1*, unsigned int);   // 0x0000000142B6ABD0
int sub_000000014309AE90(void*);   // 0x000000014309AE90
int sub_000000014309AF80(void**);   // 0x000000014309AF80
int sub_000000014309B0F0(void*, unsigned int);   // 0x000000014309B0F0

// 0x0000000143098330
int sub_0000000143098330(void* pArg1, unsigned int nArg2)
{
    switch (sub_000000014309AF80((void**)pArg1))
    {
    case 2:
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_000000014309AE90(pArg1) != -1, "ElementSize() != ChunkFileHeader::InvalidLength", "Not an array");
        return (int)(long long)sub_0000000142B6ABD0((Object_142B6ABD0_1*)pArg1, sub_000000014309AE90(pArg1) * nArg2);
    case 4:
        return (int)(long long)sub_0000000142B6ABD0((Object_142B6ABD0_1*)pArg1, sub_000000014309B0F0(pArg1, nArg2));
    case 1:
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000141584660(false, "false", "Taking item from an empty chunk");
        return 0;
    case 3:
    case 5:
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140484C00(false, "false", "Use Child(n) to access containers");
        return 0;
    case 0:
    default:
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(false, "false", "Taking item of a null Chunk");
        return 0;
    }
}
