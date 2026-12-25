// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1449AEBC0;
struct Object_1449AEBC0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
bool sub_0000000143CA06B0(void*);   // 0x0000000143CA06B0
bool sub_000000014498DC60(void*);   // 0x000000014498DC60
bool sub_000000014498DCB0(void*, void*);   // 0x000000014498DCB0
void sub_00000001449FEF70(void*, void*);   // 0x00000001449FEF70

// 0x00000001449AEBC0
int sub_00000001449AEBC0(Object_1449AEBC0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_000000014498DC60(pArg1))
        return 10;
#line 939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp"
    D2_ASSERT_TEXT(sub_0000000143CA06B0(&pArg1->n2A8), "m_tAccountId.has_id()");
    if (!sub_000000014498DCB0(pArg1, pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 945, (char const*)"couldn't find target friend %s %u", pArg4, sub_0000000143C89300(pArg2));
        return 20;
    }
    sub_00000001449FEF70(pArg3, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2));
    return 0;
}
