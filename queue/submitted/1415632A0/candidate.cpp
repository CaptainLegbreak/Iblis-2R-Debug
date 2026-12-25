// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140FA4530(D2AssertSite*, const char*, ...);   // 0x0000000140FA4530
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140FA4530(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406A2A40(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct sub_00000001419A91C0_Object;
struct Object_1415632A0;
struct Object_1415632A0_1;
struct Object_1415632A0_2;
struct Object_1415632A0
{
    void* _unk0x00[3];
};
struct Object_1415632A0_1
{
    void* p00;                          // 0x00
};
struct Object_1415632A0_2
{
    int n00;                            // 0x00
};

extern char g_0000000145F93920[];   // 0x0000000145F93920
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here

namespace D2Sound { namespace FilesystemCallbacks {
// 0x00000001415632A0
unsigned char FileSizeStream(Object_1415632A0_1* pArg1, Object_1415632A0_2* fileSize)
{
    Object_1415632A0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F93920, 1);
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p00, "fileHandle != nullptr", "Invalid file handle!");
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001406A2A40(fileSize, "fileSize != nullptr", "Invalid output parameter!");
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = sub_00000001419A91C0((sub_00000001419A91C0_Object*)pLocal2);
    fileSize->n00 = *(int*)((char*)&pLocal3 + 0);
    unsigned char nLocal4 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal4;
}
}}
