// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B17310;
struct Object_144B17310_1;
struct Object_144B17310_2;
struct Object_144B17310_3;
struct Object_144B17310_3
{
    void* _unk0x00[4];
};
struct Object_144B17310_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xCF];
    void* pD8;                              // 0xD8
};
struct Object_144B17310_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
};
struct Object_144B17310
{
    void* _unk0x00[3];
};

bool sub_0000000144A36960(void*, void*);   // 0x0000000144A36960
void* sub_0000000144AD15B0(void*, int, void*, void*, void*);   // 0x0000000144AD15B0
void* sub_0000000144B17B50(void*);   // 0x0000000144B17B50
void sub_0000000144B17CE0(void*);   // 0x0000000144B17CE0
void* sub_0000000144B17E50(void*);   // 0x0000000144B17E50
void* sub_0000000144B18460(void*);   // 0x0000000144B18460
void* sub_0000000144B184D0(void*);   // 0x0000000144B184D0
void sub_0000000144B18740(void*, void*);   // 0x0000000144B18740

// 0x0000000144B17310
void sub_0000000144B17310(Object_144B17310_1* pArg1, void* pArg2)
{
    Object_144B17310 tLocal1;
    sub_0000000144B17B50(&tLocal1);
    sub_0000000144B18740(&tLocal1, sub_0000000144B17E50(&pArg1->n00));
    for (Object_144B17310_2* pLocal2 = (Object_144B17310_2*)sub_0000000144B18460(&tLocal1); (void*)pLocal2 != (void*)sub_0000000144B184D0(&tLocal1); ++pLocal2)
    {
        Object_144B17310_2* pLocal3 = pLocal2;
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_status_queue.cpp"
        D2_ASSERT_TEXT(pLocal3->n00 == pArg1->n08, "globalEvent.m_connectionId == m_connectionId");
        Object_144B17310_3 tLocal4;
        sub_0000000144A36960(pArg2, sub_0000000144AD15B0(&tLocal4, pLocal3->n00, &pLocal3->n08, pLocal3->pD8, nullptr));
    }
    sub_0000000144B17CE0(&tLocal1);
}
