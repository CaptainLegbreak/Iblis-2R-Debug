// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143557060;
struct Object_143557060_1;
struct Object_143557060_1
{
    void* _unk0x00[2];
};
struct Object_143557060
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
};

bool sub_000000014352CA50(void*, void*, void*);   // 0x000000014352CA50
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143533070(void*, void*);   // 0x0000000143533070
void sub_0000000143557120(void*, void*, unsigned char);   // 0x0000000143557120

// 0x0000000143557060
void sub_0000000143557060(Object_143557060* pArg1, void* pArg2, void* pArg3)
{
    Object_143557060* pLocal1 = pArg1;
#line 1383 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&pLocal1->n28, &pArg3), "ctx->op == op");
    bool bLocal2 = sub_000000014352CA50(pArg2, pArg3, nullptr);
    Object_143557060_1 tLocal3;
    sub_0000000143557120(sub_0000000143531810(sub_0000000143533070(pLocal1->p00, &tLocal3)), pLocal1, bLocal2);
    sub_0000000143530FE0(&tLocal3);
}
