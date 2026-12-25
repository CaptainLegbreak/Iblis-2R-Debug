// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14515F5C0;
struct Object_14515F5C0_1;
struct Object_14515F5C0_2;
struct Object_14515F5C0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14515F5C0_1
{
    void* _unk0x00[7];
};
struct Object_14515F5C0
{
    void* _unk0x00[2];
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
bool sub_000000014515F1A0(void*);   // 0x000000014515F1A0
void sub_0000000145163190(void*, void*, void*, void*, void*);   // 0x0000000145163190
void* sub_0000000145167A00(void*, void*);   // 0x0000000145167A00
void* sub_0000000145167CE0(void*, void*);   // 0x0000000145167CE0
void* sub_0000000145169740(void*);   // 0x0000000145169740

// 0x000000014515F5C0
void* sub_000000014515F5C0(Object_14515F5C0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_000000014515F1A0(pArg3))
    {
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp"
        D2_ASSERT_TEXT(0, "false && \"(RJM) Verify we need these for D2 clients\"");
        sub_0000000145167A00(pArg2, nullptr);
        sub_0000000145157E50(pArg3);
        sub_0000000145169740(pArg4);
        return pArg2;
    }
    else
    {
        Object_14515F5C0 tLocal1;
        Object_14515F5C0* pLocal2 = &tLocal1;
        void* pLocal3 = sub_0000000145167CE0(pLocal2, pArg4);
        Object_14515F5C0_1 tLocal4;
        Object_14515F5C0_1* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000145157200(pLocal5, pArg3);
        void* pLocal7 = pArg1->p10;
        void* pLocal8 = pArg1->p08;
        sub_0000000145163190(pArg2, pLocal8, pLocal7, pLocal6, pLocal3);
        sub_0000000145157E50(pArg3);
        sub_0000000145169740(pArg4);
        return pArg2;
    }
    sub_0000000145157E50(pArg3);
    return sub_0000000145169740(pArg4);
}
