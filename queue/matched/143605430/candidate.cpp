// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_143605430)(void*, void*, void*);
struct Object_143605430;
struct Object_143605430_1;
struct Object_143605430_2;
struct Object_143605430_2
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Fn_143605430 p18;                       // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x20];
    void* p48;                              // 0x48
    char _unk0x50[0xC];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x2B];
    void* p88;                              // 0x88
};
struct Object_143605430_1
{
    char _unk0x00[0x8];
    Object_143605430_2* p08;                // 0x08
};
struct Object_143605430
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
};

extern void* g_000000014823BAA0;   // 0x000000014823BAA0
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
void* sub_000000014360A7E0(void*, void*);   // 0x000000014360A7E0
void sub_000000014360BB30(void*);   // 0x000000014360BB30
void sub_000000014360BB80(void*);   // 0x000000014360BB80

// 0x0000000143605430
void sub_0000000143605430(Object_143605430* userData, void* pArg2, void* pArg3)
{
    if (0)
        sub_000000014360BB30(&pArg2);
    if (0)
        sub_000000014360BB80(&pArg3);
#line 1150 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(userData != nullptr);
    Object_143605430* pLocal1 = userData;
#line 1152 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pLocal1->p18, "archiveFileReader.m_aio != nullptr");
    Fn_143605430 onComplete = nullptr;
    void* pLocal2 = nullptr;
    void* pLocal3 = g_000000014823BAA0;
    void* pLocal4;
    sub_00000001414BFE70(&pLocal4, &pLocal1->n38);
    void* pLocal5 = &pLocal1->n78;
    Object_143605430_1* pLocal6 = (Object_143605430_1*)sub_000000014360A7E0(pLocal5, &pArg3);
    Object_143605430_2* pLocal7 = pLocal6 ? pLocal6->p08 : nullptr;
    if (!pLocal7)
    {
        sub_00000001414C3850(&pLocal4);
        return;
    }
#line 1167 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(sub_00000001435AB7C0(&pLocal7->n08, &pArg3), "pendingRequest->aioToken == token");
    pLocal7->n5C = 1;
    if (pLocal7->p48)
    {
        sub_00000001414C3850(&pLocal4);
        return;
    }
    if (pLocal7->p88)
    {
        sub_00000001414C3850(&pLocal4);
        return;
    }
    onComplete = pLocal7->p18;
    pLocal2 = pLocal7->p20;
    pLocal3 = pLocal7->p00;
    sub_00000001414C3850(&pLocal4);
#line 1182 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    if (BC_VERIFIED(onComplete, "onComplete"))
        onComplete(pLocal2, pLocal1->p08, pLocal3);
}
