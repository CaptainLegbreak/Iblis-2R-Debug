// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001409E2D30(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001404194C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404194C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140D85B10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140D85B10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143097540;
struct Object_143097590;
struct Object_1430976A0;

bool sub_00000001430974F0(void*, void*);   // 0x00000001430974F0
bool sub_0000000143097540(Object_143097540*);   // 0x0000000143097540
bool sub_0000000143097590(Object_143097590*);   // 0x0000000143097590
bool sub_00000001430975F0(void*, void*, void*);   // 0x00000001430975F0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143097640(unsigned int*);   // 0x0000000143097640
bool sub_00000001430976A0(Object_1430976A0*);   // 0x00000001430976A0

namespace ChunkFileHeader {
// 0x00000001430972F0
bool Validate(void* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        return false;
    }
    if (sub_00000001430974F0(pArg1, pArg2))
    {
        void* pLocal1 = pArg1;
        unsigned char result = 1;
        int nLocal3 = result;
        result = (unsigned char)(nLocal3 & sub_0000000143097640((unsigned int*)pLocal1));
#line 12 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE(result, "result", "Header has an invalid type tag");
        int nLocal4 = result;
        result = (unsigned char)(nLocal4 & sub_0000000143097540((Object_143097540*)pLocal1));
#line 14 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE(result, "result", "Header section offsets invalid");
        int nLocal5 = result;
        result = (unsigned char)(nLocal5 & sub_0000000143097590((Object_143097590*)pLocal1));
#line 16 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001409E2D30(result, "result", "Header section offsets out of order");
        int nLocal6 = result;
        result = (unsigned char)(nLocal6 & sub_00000001430975F0(pLocal1, pArg1, pArg2));
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001404194C0(result, "result", "Header data overflows allowed region");
        int nLocal7 = result;
        result = (unsigned char)(nLocal7 & sub_00000001430976A0((Object_1430976A0*)pLocal1));
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140D85B10(result, "result", "Error in element size");
        return *(bool*)&result;
    }
    return false;
}
}
