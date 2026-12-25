// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct Object_143F2E570;
struct Object_143F2E570_1;
struct Object_143F2E570_2;
struct Object_143F2E570_3;
struct Object_143F2E570_4;
struct Object_143F30430;
struct Object_143F30430_Arg2;
struct Object_143F30430_Arg3;
struct Object_143F30430_Arg3
{
    char _unk0x00[0x18];
};
struct Object_143F30430_Arg2
{
    char _unk0x00[0x18];
};
struct Object_143F2E570_4
{
    void* _unk0x00[3];
};
struct Object_143F2E570_3
{
    void* _unk0x00[3];
};
struct Object_143F2E570_2
{
    void* _unk0x00[3];
};
struct Object_143F2E570_1
{
    void* _unk0x00[3];
};
struct Object_143F2E570
{
    void* _unk0x00[3];
};
struct Object_143F30430
{
    void* _unk0x00[3];
};

extern char g_00000001489C1305[];   // 0x00000001489C1305
extern char g_000000014B8443B8[];   // 0x000000014B8443B8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143F30430(Object_143F30430*, Object_143F30430_Arg2, Object_143F30430_Arg3, int);   // 0x0000000143F30430
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000143F307C0(void*, void*);   // 0x0000000143F307C0
bool sub_0000000143F31B00(void*, void*);   // 0x0000000143F31B00
void* sub_0000000143F31BE0(void*);   // 0x0000000143F31BE0
void* sub_0000000143F33890(void*, void*);   // 0x0000000143F33890
void* sub_0000000143F33E20(void*, void*);   // 0x0000000143F33E20

// 0x0000000143F2E570
void* sub_0000000143F2E570(void* pArg1, int nArg2)
{
    void* pLocal1;
    int nLocal2 = *(int*)sub_0000000143F307C0(&pLocal1, &nArg2);
    int nLocal3 = nLocal2;
    Object_143F2E570 tLocal4;
    Object_143F2E570_1 tLocal5;
    tLocal5 = *(Object_143F2E570_1*)sub_0000000143F33E20(g_000000014B8443B8, &tLocal4);
    Object_143F2E570_1 tLocal6;
    tLocal6 = tLocal5;
    Object_143F2E570_2 tLocal7;
    Object_143F2E570_3 tLocal8;
    tLocal8 = *(Object_143F2E570_3*)sub_0000000143F33890(g_000000014B8443B8, &tLocal7);
    Object_143F2E570_3 tLocal9;
    tLocal9 = tLocal8;
    Object_143F30430 tLocal10;
    sub_0000000143F30430(&tLocal10, *(Object_143F30430_Arg2*)(&tLocal9), *(Object_143F30430_Arg3*)(&tLocal6), nLocal3);
    Object_143F30430* pLocal11 = &tLocal10;
    Object_143F2E570_4 tLocal12;
    if (sub_0000000143F31B00(pLocal11, sub_0000000143F33E20(g_000000014B8443B8, &tLocal12)))
        return sub_000000014033DC20(sub_0000000143F31BE0(pLocal11));
    else
    {
#line 410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
        D2_ASSERT_MESSAGE(false, "Invalid Loot filter Panel");
        return g_00000001489C1305;
    }
}
