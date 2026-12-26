// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <initializer_list>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Connection_1453812E0;
struct Object_143CB9000;
struct Object_143CB9000_1;
struct Element_1403353E0
{
    Element_1403353E0(const char*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Element_1403353E0();   // 0x0000000140335510
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_143CB9000
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    Object_143CB9000_1* p18;            // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
};
struct Object_143CB9000_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

struct Service2_1453812E0
{
    Service2_1453812E0(Connection_1453812E0*);   // 0x00000001453812E0
    void* _unk0x00[1];
};
extern char g_00000001485CCA18[];   // 0x00000001485CCA18
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Map_1413144C0(void*);   // 0x00000001404764E0
void sub_00000001432AEE80(void*);   // 0x00000001432AEE80
void sub_0000000143CBF740(void*);   // 0x0000000143CBF740
void sub_0000000143CBF790(void*);   // 0x0000000143CBF790
void* sub_0000000143CBFF10(void*, std::initializer_list<Element_1403353E0>);   // 0x0000000143CBFF10
// iblis: differs a list of elements is passed
void* sub_0000000144FBAF00();   // 0x0000000144FBAF00

// 0x0000000143CB9000
void* sub_0000000143CB9000(Object_143CB9000* pArg1, void* pArg2)
{
    ((Service2_1453812E0*)pArg1)->Service2_1453812E0::Service2_1453812E0((Connection_1453812E0*)sub_0000000144FBAF00());
    pArg1->p00 = g_00000001485CCA18;
    pArg1->p18 = (Object_143CB9000_1*)pArg2;
    Map_1413144C0(&pArg1->n20);
    sub_0000000143CBF740(&pArg1->n40);
    sub_00000001432AEE80(&pArg1->n60);
    sub_0000000143CBF790(&pArg1->n80);
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientGenericResourceService.cpp"
    D2_ASSERT_TEXT(!pArg1->p18->p18, "m_resourceInterface.events == nullptr");
    pArg1->p18->p18 = pArg1;
    unsigned char nLocal6;
    unsigned char nLocal8;
    unsigned char nLocal9;
    unsigned char nLocal3;
    unsigned char nLocal2;
    unsigned char nLocal4;
    unsigned char nLocal5;
    unsigned char nLocal7;
    unsigned char nLocal1;
    sub_0000000143CBFF10(&pArg1->n60, std::initializer_list<Element_1403353E0>{ Element_1403353E0("motd", Allocator_143E5C680(&nLocal1)), Element_1403353E0("motd_title", Allocator_143E5C680(&nLocal2)), Element_1403353E0("ladder_rate_limit_ms", Allocator_143E5C680(&nLocal3)), Element_1403353E0("cl_button", Allocator_143E5C680(&nLocal4)), Element_1403353E0("cl_body", Allocator_143E5C680(&nLocal5)), Element_1403353E0("cl_uri", Allocator_143E5C680(&nLocal6)), Element_1403353E0("cl_license", Allocator_143E5C680(&nLocal7)), Element_1403353E0("season_limit", Allocator_143E5C680(&nLocal8)), Element_1403353E0("upsell_override", Allocator_143E5C680(&nLocal9)) });
    return pArg1;
}
