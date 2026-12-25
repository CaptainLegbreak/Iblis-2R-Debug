// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;

int sub_0000000142B71DE0(void*);   // 0x0000000142B71DE0
void* sub_00000001430981D0(void*, void*, int);   // 0x00000001430981D0
int sub_000000014309AE90(void*);   // 0x000000014309AE90
int sub_000000014309AF80(void**);   // 0x000000014309AF80
void* sub_000000014309B160(void**);   // 0x000000014309B160
int sub_000000014309B220(void*);   // 0x000000014309B220
int sub_000000014309B460(void*);   // 0x000000014309B460

// 0x00000001430984A0
unsigned int sub_00000001430984A0(void* pArg1, unsigned int nArg2)
{
    switch (sub_000000014309AF80((void**)pArg1))
    {
    case 2:
        return sub_000000014309AE90(pArg1);
    case 5:
        void* pLocal3;
        return sub_000000014309B460(sub_00000001430981D0(pArg1, &pLocal3, nArg2));
    case 4:
    {
        unsigned int nLocal4 = sub_000000014309B220(pArg1);
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT(nArg2 < nLocal4, "item < count");
        unsigned int nLocal2 = ((int*)sub_000000014309B160((void**)pArg1))[nArg2];
            unsigned int nLocal1;
        if (nArg2 + 1 < nLocal4)
        {
            nLocal1 = ((int*)sub_000000014309B160((void**)pArg1))[nArg2 + 1];
        }
        else
        {
            nLocal1 = sub_0000000142B71DE0(pArg1);
        }
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT(nLocal2 < nLocal1, "offset < nextOffset");
        return nLocal1 - nLocal2;
    }
    case 1:
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Taking item from an empty chunk");
        return 0;
    case 3:
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(false, "false", "Can't random access unindexed containers");
        return 0;
    case 0:
    default:
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(false, "false", "Taking item of a null Chunk");
        return 0;
    }
}
