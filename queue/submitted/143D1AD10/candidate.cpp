// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419ED0(D2AssertSite*, const char*, ...);   // 0x0000000140419ED0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419ED0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140419BF0(D2AssertSite*, const char*, ...);   // 0x0000000140419BF0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140419BF0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419BF0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143D1AD10;
struct Object_143D1AD10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};

void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
void* sub_0000000143D3AE30(void*);   // 0x0000000143D3AE30
void* sub_0000000143D41830(void*, void*);   // 0x0000000143D41830

// 0x0000000143D1AD10
void* sub_0000000143D1AD10(Object_143D1AD10* pArg1, void* pArg2)
{
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n20, "!m_submitted", "Cannot submit a [Collect] request for a transaction that has already been submitted.");
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140419BF0(!sub_0000000143C89F40(pArg2), "outCollectedHandles.size() == 0", "Cannot [Collect] from the account cache into a populated vector.");
    pArg1->n20 = 1;
    return sub_0000000143D41830(pArg2, sub_0000000143D3AE30(&pArg1->n08));
}
