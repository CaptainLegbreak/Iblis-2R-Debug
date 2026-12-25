// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct Object_143F2E710;
struct Object_143F2E710_1;
struct Object_143F2E710_2;
struct Object_143F2E710_3;
struct Object_143F2E710_3
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_143F2E710_2
{
    void* _unk0x00[3];
};
struct Object_143F2E710_1
{
    void* _unk0x00[3];
};
struct Object_143F2E710
{
    char _unk0x00[0x40];
};

extern char g_000000014B8443B8[];   // 0x000000014B8443B8
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_00000001410351C0(void*);   // 0x00000001410351C0
void* sub_0000000143F30B10(void*, void*, void*);   // 0x0000000143F30B10
bool sub_0000000143F31B00(void*, void*);   // 0x0000000143F31B00
void* sub_0000000143F31BE0(void*);   // 0x0000000143F31BE0
void* sub_0000000143F33E20(void*, void*);   // 0x0000000143F33E20
void* sub_0000000143F33F00(void*, void*, void*);   // 0x0000000143F33F00

// 0x0000000143F2E710
int sub_0000000143F2E710(void* pArg1, void* pArg2)
{
    Object_143F2E710 tLocal1;
    unsigned char nLocal2;
    sub_0000000143F30B10(&tLocal1, pArg2, sub_0000000140335370(&nLocal2));
    Object_143F2E710_1 tLocal3;
    sub_0000000143F33F00(g_000000014B8443B8, &tLocal3, &tLocal1);
    Object_143F2E710_1* pLocal4 = &tLocal3;
    sub_00000001410351C0(&tLocal1);
    Object_143F2E710_2 tLocal5;
    if (sub_0000000143F31B00(pLocal4, sub_0000000143F33E20(g_000000014B8443B8, &tLocal5)))
        return ((Object_143F2E710_3*)sub_0000000143F31BE0(pLocal4))->n40;
    else
    {
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
        D2_ASSERT_MESSAGE(false, "Invalid Loot Filter Panel Name");
        return 2;
    }
}
