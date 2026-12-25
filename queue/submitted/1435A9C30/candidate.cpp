// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14355F330;
struct Object_1435A9C30;
struct Object_1435A9C30_1;
struct Object_1435A9C30_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x448];
    unsigned char n450;                     // 0x450
};
struct Object_1435A9C30
{
    char _unk0x00[0x10];
    Object_1435A9C30_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    void* pB8;                              // 0xB8
};

extern void* g_00000001482285C8;   // 0x00000001482285C8
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
bool sub_000000014357A410(unsigned char);   // 0x000000014357A410
bool sub_00000001435A9840(void*);   // 0x00000001435A9840
void sub_0000000143661410(void*);   // 0x0000000143661410
bool sub_0000000143661F30(void*, void*, void*);   // 0x0000000143661F30

// 0x00000001435A9C30
unsigned char sub_00000001435A9C30(Object_1435A9C30* pArg1)
{
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) == Byte(1), "tactAsyncConfigReadStage::ReadPending == m_stage");
    int nLocal1 = 0;
    bool bLocal2 = sub_0000000143661F30(pArg1->p10->p00, pArg1->pB8, &nLocal1);
    sub_0000000143661410(&pArg1->n98);
    pArg1->pB8 = g_00000001482285C8;
    bool bLocal3 = sub_000000014357A410(bLocal2);
    if (Byte(bLocal3) == Byte(0))
    {
        if (sub_00000001435A9840(pArg1))
        {
            pArg1->n40 = 5;
            return 0;
        }
        else
            bLocal3 = true;
    }
    if (sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
    {
        pArg1->n40 = 2;
        return 0;
    }
    return bLocal3;
}
