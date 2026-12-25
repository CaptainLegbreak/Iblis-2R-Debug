// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14355F330;
struct Object_1435D07A0;
struct Object_1435D07A0_1;
struct Object_1435D07A0_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_1435D07A0
{
    char _unk0x00[0x10];
    Object_1435D07A0_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x5F];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
};

bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void Init(void*, void*, unsigned char, void*, int, void*);   // 0x0000000143596290
void sub_00000001435D0910(void*, unsigned char);   // 0x00000001435D0910
bool sub_00000001435D09F0(void*, void*, unsigned char, int, int, unsigned char);   // 0x00000001435D09F0
void sub_00000001435D0B60(void*);   // 0x00000001435D0B60

// 0x00000001435D07A0
void sub_00000001435D07A0(Object_1435D07A0* pArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned char nArg6, void* pArg7, void* pArg8)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_download_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(0), "m_stage == tactAsyncFileDownloadStage::Unknown");
    if (!sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
    {
        sub_00000001435D0910(pArg1, 5);
        return;
    }
    pArg1->pB0 = pArg7;
    pArg1->pB8 = pArg8;
    if (Byte(nArg6) == Byte(0) || Byte(nArg6) == Byte(2))
    {
        pArg1->n48 = 1;
        bool bLocal1 = sub_00000001435D09F0(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
        if (Byte(bLocal1) != Byte(0))
        {
            sub_00000001435D0910(pArg1, bLocal1);
            return;
        }
    }
    else
        Init(&pArg1->n50, pArg2, nArg6, pArg1 ? &pArg1->n40 : nullptr, nArg5, (void*)(unsigned long long)(unsigned int)nArg4);
    pArg1->n48 = 2;
    sub_00000001435D0B60(pArg1);
}
