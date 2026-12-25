// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern unsigned char g_00000001489A4EFF;   // 0x00000001489A4EFF
extern char g_000000014B7AF1D0[];   // 0x000000014B7AF1D0
extern char g_000000014B7AF1E8[];   // 0x000000014B7AF1E8
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_00000001419662E0(void*, void*, int);   // 0x00000001419662E0
void* sub_00000001419855E0();   // 0x00000001419855E0
void sub_0000000141986410(void*, void*);   // 0x0000000141986410
void* sub_0000000143EA22A0(void*);   // 0x0000000143EA22A0
void sub_0000000143EA2520(void*, unsigned int, unsigned char);   // 0x0000000143EA2520

// 0x0000000143EA06B0
void sub_0000000143EA06B0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 3)
    {
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        D2_ASSERT_TEXT(!((unsigned long long)(long long)sub_000000014054A7C0(sub_000000014049A420(pArg2)) % 8), "h->GetFileSize() % sizeof(TCELSTRIPPEDHEADER) == 0");
        long long nLocal1 = (unsigned long long)(long long)sub_000000014054A7C0(sub_000000014049A420(pArg2)) / 8;
        sub_0000000143EA2520(g_000000014B7AF1D0, (unsigned int)nLocal1, g_00000001489A4EFF);
        void* pLocal2 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
        void* pLocal3 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        void* pLocal4 = sub_0000000143EA22A0(g_000000014B7AF1D0);
        memcpy(pLocal4, pLocal3, (unsigned long long)pLocal2);
        void* pLocal5 = sub_00000001419855E0();
        sub_0000000141986410(pLocal5, pArg2);
    }
    unsigned char nLocal6 = 0;
    sub_00000001419662E0(g_000000014B7AF1E8, &nLocal6, 3);
}
