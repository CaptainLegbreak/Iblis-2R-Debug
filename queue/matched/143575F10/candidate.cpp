// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143575F10;
struct Object_143575F10
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x97];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x97];
    unsigned char n170;                 // 0x170
};

void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
bool sub_000000014357A060(void*);   // 0x000000014357A060
bool sub_000000014357A0A0(void*);   // 0x000000014357A0A0

// 0x0000000143575F10
void sub_0000000143575F10(Object_143575F10* pArg1, unsigned char nArg2)
{
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_000000014357A060(&pArg1->nD8) && sub_000000014357A0A0(&pArg1->n170), "m_downloads.IsEmpty() && m_downloadPtrs.IsEmpty()");
    pArg1->n40 = 5;
    sub_0000000143549240(pArg1, nArg2);
}
