// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143575B60;
struct Object_143575B60_1;
struct Object_143575B60_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_143575B60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_143575B60_1* p10;                // 0x10
    char _unk0x18[0x78];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    void* p98;                              // 0x98
    char _unk0xA0[0x38];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x97];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x1B];
    int n18C;                               // 0x18C
};

extern char g_000000014821C040[];   // 0x000000014821C040
void sub_0000000143539280(void*);   // 0x0000000143539280
bool sub_0000000143539330(void*);   // 0x0000000143539330
void sub_0000000143549360(void*);   // 0x0000000143549360
void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
int sub_00000001435792D0(void*);   // 0x00000001435792D0
void sub_0000000143579330(void*);   // 0x0000000143579330
bool sub_000000014357A060(void*);   // 0x000000014357A060
bool sub_000000014357A0A0(void*);   // 0x000000014357A0A0
void sub_000000014357DC70(void*);   // 0x000000014357DC70
void sub_0000000143587280(void*, int);   // 0x0000000143587280

// 0x0000000143575B60
void sub_0000000143575B60(Object_143575B60* pArg1)
{
    pArg1->p00 = g_000000014821C040;
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_000000014357A060(&pArg1->nD8) && sub_000000014357A0A0(&pArg1->n170), "m_downloads.IsEmpty() && m_downloadPtrs.IsEmpty()");
    if (pArg1->p98)
    {
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT_TEXT(!sub_0000000143539330(&pArg1->n90), "!m_cachedHeader");
        sub_000000014357DC70(pArg1->p98);
    }
    if (pArg1->n18C != 0)
        sub_0000000143587280(sub_000000014355F1B0(&pArg1->p10->n450), pArg1->n18C);
    sub_0000000143579330(&pArg1->n170);
    sub_00000001435792D0(&pArg1->nD8);
    sub_0000000143539280(&pArg1->n90);
    sub_0000000143549360(pArg1);
}
