// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct LootFilterString;
struct Object_140384160;
struct Object_1415DAAE0;
struct Object_143F540B0_1;
struct Object_143F541F0;
struct Object_143F541F0_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F541F0
{
    char _unk0x00[0xB88];
    int nB88;                           // 0xB88
    char _unk0xB8C[0x4];
    unsigned char nB90;                 // 0xB90
};
struct Object_143F541F0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};

extern Object_143F540B0_1 g_00000001489C7E00[];   // 0x00000001489C7E00
bool sub_0000000140369580();   // 0x0000000140369580
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
bool sub_0000000143F54CC0(D2AssertSite*, const char*, const void*);   // 0x0000000143F54CC0
// iblis: differs the variables are handed on by their address

// 0x0000000143F541F0
void sub_0000000143F541F0(Object_143F541F0* pArg1, int nArg2)
{
    if (nArg2 >= 0 && nArg2 < 8)
    {
        pArg1->nB88 = nArg2;
        sub_0000000140387B90((LootFilterString*)(&pArg1->nB90), StrGetStringByKey(Object_140384160(((Object_143F541F0_1*)g_00000001489C7E00)[pArg1->nB88].p00)));
        if (nArg2 == 3 && sub_0000000140369580())
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1);
        }
        return;
    }
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuButtonWidget.cpp"
    BC_VERIFY_WITH(false, "false", "\"%s is not a valid mini menu button\"", sub_0000000143F54CC0, "%s is not a valid mini menu button", &nArg2);
}
