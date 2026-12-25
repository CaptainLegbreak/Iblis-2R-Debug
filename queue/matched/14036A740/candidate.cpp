// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14036A740;
struct Object_14036A740
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    char _unk0x74[0x8];
    int n7C;                            // 0x7C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void sub_000000014036A370();   // 0x000000014036A370

// 0x000000014036A740
void sub_000000014036A740()
{
#line 3176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C, "sgpGame->deferredOperateTp.state != GAMEDATA::DeferredOperateTownPortal::Inactive");
    ((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C = 0;
    int nLocal1 = ((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
    ((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70 = nLocal1;
    ((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C = 0;
    sub_000000014036A370();
}
