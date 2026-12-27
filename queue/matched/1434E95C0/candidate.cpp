// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434E95C0;
struct Object_1434E95C0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};

bool sub_00000001434E94E0(void*);   // 0x00000001434E94E0
int sub_00000001434ED9E0(void*, void*, int, void*);   // 0x00000001434ED9E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0

// 0x00000001434E95C0
bool sub_00000001434E95C0(Object_1434E95C0* pArg1, void* archive, void* filename, int flags) noexcept
{
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(!sub_00000001434E94E0(pArg1), "!is_open()");
    sub_00000001434FA0C0(&pArg1->n20, filename);
    return sub_00000001434ED9E0(archive, filename, flags, &pArg1->n18) != 0;
}
