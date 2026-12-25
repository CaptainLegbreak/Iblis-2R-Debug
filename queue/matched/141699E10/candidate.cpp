// Written from the Debug code by contrib/translate; the names of the table and its members are placeholders.
#include "D2Assert.h"
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

// A member of a described struct.
struct TypeField
{
    const char* szName;             // 0x00
    int nType;                      // 0x08
    unsigned long long nOffset;     // 0x10
    void* pType;                    // 0x18
    int nKind;                      // 0x20
    int nIndex;                     // 0x24
    long long nExtra;               // 0x28
};
struct sub_000000014169A4E0
{
    sub_000000014169A4E0(void*);   // 0x000000014169A4E0
    ~sub_000000014169A4E0();   // 0x000000014169A5A0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_00000001404DBFC0(D2AssertSite*, const char*, ...);   // 0x00000001404DBFC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBFC0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000141699E10
void* sub_0000000141699E10()
{
#line 12 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\GrowableImageWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ImageWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ImageWidget"), "(\"ImageWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ImageWidget\")", "TypeDesc for base type '" "ImageWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "leftCap", 4, 320, TYPE_OF("ImageWidget"), 320, -1, -1 },
        { "rightCap", 4, 640, TYPE_OF("ImageWidget"), 320, -1, -1 },
        { "leftCapOffset", 4, 960, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "rightCapOffset", 4, 968, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "placeCapsOutsideRect", TYPE_NONE(1), 976, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_000000014169A4E0 s_tType((void*)s_aFields);
    return &s_tType;
}
