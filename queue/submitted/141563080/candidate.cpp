// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141563080;
struct Object_141563080_1;
struct Object_141563080
{
    void* _unk0x00[2];
};
struct Object_141563080_1
{
    void* p00;                          // 0x00
};

extern char g_0000000145F93798[];   // 0x0000000145F93798
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50

namespace D2Sound { namespace FilesystemCallbacks {
// 0x0000000141563080
unsigned char CloseSoundFileStream(Object_141563080_1* pArg1)
{
    Object_141563080 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F93798, 1);
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p00, "fileHandle != nullptr", "Attempting to close a handle that is already closed!");
    void* pLocal2 = pArg1->p00;
    sub_00000001419A8F50(pLocal2);
    unsigned char nLocal3 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal3;
}
}}
