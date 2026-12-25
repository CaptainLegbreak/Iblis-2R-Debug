// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct sub_0000000149D56C18_Static;
struct sub_0000000149D56C18_Static
{
    sub_0000000149D56C18_Static(void*);   // 0x0000000140488860
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    ~sub_0000000149D56C18_Static();   // 0x00000001404888E0
    void* _unk0x00[5];
};

extern char g_0000000145BF1C0C[];   // 0x0000000145BF1C0C
extern char g_0000000149D56BD8[];   // 0x0000000149D56BD8
bool sub_00000001404882F0(D2AssertSite*, const char*);   // 0x00000001404882F0
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

// 0x0000000140487BC0
void* sub_0000000140487BC0()
{
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\Video.cpp"
    D2_ASSERT_ARGS(!g_0000000145BF1C0C[0] || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "\"TypeDesc for base type '\" \"Widget\" \"' not found! Check the registration order?\"", sub_00000001404882F0, "TypeDesc for base type 'Widget' not found! Check the registration order?");
    static sub_0000000149D56C18_Static s_t149D56C18(g_0000000149D56BD8);
    return &s_t149D56C18;
}
