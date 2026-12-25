// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435D09F0;
struct Object_1435D09F0_1;
struct Object_1435D09F0_1
{
    char _unk0x00[0x10];
};
struct Object_1435D09F0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};

extern Object_1435D09F0_1 g_000000014822F658;   // 0x000000014822F658
bool sub_0000000143594B50(void*, void*, unsigned char, unsigned char, void*, void*);   // 0x0000000143594B50
void Init(void*, void*, unsigned char, void*, int, void*);   // 0x0000000143596290

// 0x00000001435D09F0
unsigned char sub_00000001435D09F0(Object_1435D09F0* pArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_download_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(1), "m_stage == tactAsyncFileDownloadStage::PerformCDNLookup");
    Object_1435D09F0_1 tLocal1;
    tLocal1 = g_000000014822F658;
    long long nLocal2 = 0;
    bool bLocal3 = sub_0000000143594B50(pArg1->p10, pArg2, nArg3, Byte(nArg6) == Byte(2) ? true : false, &tLocal1, &nLocal2);
    if (Byte(bLocal3) != Byte(0))
        return 7;
    Init(&pArg1->n50, &tLocal1, nArg6, pArg1 ? &pArg1->n40 : nullptr, nArg5, (void*)(nLocal2 + (unsigned long long)(unsigned int)nArg4));
    return 0;
}
