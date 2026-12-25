// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143576040;
struct Object_143576040
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x23];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x1B];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x31];
    unsigned char nB2;                      // 0xB2
    char _unk0xB3[0x15];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xBF];
    unsigned char n188;                     // 0x188
};

bool sub_0000000143594B50(void*, void*, unsigned char, unsigned char, void*, void*);   // 0x0000000143594B50

// 0x0000000143576040
bool sub_0000000143576040(Object_143576040* pArg1, unsigned char* pArg2)
{
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) == Byte(1), "m_stage == tactAsyncFileMakeResidentStage::PerformCDNLookup");
    *pArg2 = 0;
    bool bLocal1 = sub_0000000143594B50(pArg1->p10, &pArg1->n64, pArg1->n80, pArg1->n188, &pArg1->nB2, &pArg1->nC8);
    pArg1->n40 = 2;
    return bLocal1;
}
