// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1404774B0;
struct Object_14169F850;
struct Object_143FAB1F0;
struct Object_143F3E2A0;
struct Object_143F3E2A0_1;
struct Object_143F3E2A0_2;
struct Object_143F3E2A0
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
    char _unk0x2B0[0x8];
    void* p2B8;                         // 0x2B8
    char _unk0x2C0[0x8];
    void* p2C8;                         // 0x2C8
};
struct Object_143F3E2A0_1
{
    void* _unk0x00[5];
};
struct Object_143F3E2A0_2
{
    long long _unk0x00[34];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140476E50(void*, void*);   // 0x0000000140476E50
void sub_00000001404774B0(Object_1404774B0*);   // 0x00000001404774B0
bool sub_0000000140641800(void*, void*);   // 0x0000000140641800
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
void sub_0000000143F16120(void*);   // 0x0000000143F16120
void* sub_0000000143FAB160(void*, void*);   // 0x0000000143FAB160
void* sub_0000000143FAB1F0(Object_143FAB1F0*, void*);   // 0x0000000143FAB1F0

// 0x0000000143F3E2A0
void sub_0000000143F3E2A0(Object_143F3E2A0* pArg1)
{
    void* pLocal1 = 0;
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY_VALUE(pArg1->p2B8, "m_profileDropdownWidget") && BC_VERIFY_VALUE(pArg1->p2A8, "m_viewModel"))
    {
        void* pLocal2 = pArg1->p2B8;
        Object_143F3E2A0_1 tLocal3;
        sub_000000014169F850((Object_14169F850*)pLocal2, &tLocal3);
        void* pLocal4 = &tLocal3;
        void* pLocal5 = pArg1->p2A8;
        pLocal1 = sub_0000000143FAB160(pLocal5, pLocal4);
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    if (!pLocal1)
    {
        return;
    }
    void* pLocal6 = pArg1->p2A8;
    void* ruleToCopy = sub_0000000143FAB1F0((Object_143FAB1F0*)pLocal6, pArg1->p2C8);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    D2_ASSERT_TEXT(ruleToCopy, "ruleToCopy");
    Object_143F3E2A0_2 tLocal8;
    sub_0000000140476E50(&tLocal8, ruleToCopy);
    sub_0000000140641800(pLocal1, &tLocal8);
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY_VALUE(pArg1->p2A0, "m_parent"))
    {
        sub_0000000143F16120(pArg1->p2A0);
    }
    sub_00000001404774B0((Object_1404774B0*)(&tLocal8));
}
