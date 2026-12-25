// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14515F730;
struct Object_14515F730_1;
struct Object_14515F730_2;
struct Object_14515F730_3;
struct Object_14515F730_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14515F730_2
{
    void* _unk0x00[8];
};
struct Object_14515F730_1
{
    void* _unk0x00[7];
};
struct Object_14515F730
{
    void* _unk0x00[2];
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
bool sub_000000014515F1A0(void*);   // 0x000000014515F1A0
void sub_0000000145162FE0(void*, void*, void*, void*, void*, void*);   // 0x0000000145162FE0
void* sub_00000001451679C0(void*, void*);   // 0x00000001451679C0
void* sub_0000000145167C70(void*, void*);   // 0x0000000145167C70
void* sub_0000000145169700(void*);   // 0x0000000145169700
// iblis: differs the result is used here

// 0x000000014515F730
void* sub_000000014515F730(Object_14515F730_3* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (sub_000000014515F1A0(pArg3))
    {
#line 1106 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp"
        D2_ASSERT_TEXT(0, "false && \"(RJM) Verify we need these for D2 clients\"");
        sub_00000001451679C0(pArg2, nullptr);
        sub_0000000145157E50(pArg3);
        sub_0000000145169700(pArg4);
        return pArg2;
    }
    else
    {
        Object_14515F730 tLocal1;
        Object_14515F730* pLocal2 = &tLocal1;
        void* pLocal3 = sub_0000000145167C70(pLocal2, pArg4);
        Object_14515F730_1 tLocal4;
        Object_14515F730_1* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000145157200(pLocal5, pArg5);
        Object_14515F730_2 tLocal7;
        Object_14515F730_2* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000145157200(pLocal8, pArg3);
        void* pLocal10 = pArg1->p10;
        void* pLocal11 = pArg1->p08;
        sub_0000000145162FE0(pArg2, pLocal11, pLocal10, pLocal9, pLocal6, pLocal3);
        sub_0000000145157E50(pArg3);
        sub_0000000145169700(pArg4);
        return pArg2;
    }
    sub_0000000145157E50(pArg3);
    return sub_0000000145169700(pArg4);
}
