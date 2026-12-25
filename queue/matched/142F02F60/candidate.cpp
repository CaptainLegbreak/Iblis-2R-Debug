// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE7B0(D2AssertSite*, const char*, ...);   // 0x00000001403AE7B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE7B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142C9F0A0;
struct Object_142F0EDB0;
struct Object_142F0EDB0_1;
struct Object_1430AE9E0;
struct Object_142F02F60;
struct Object_142F02F60_1;
struct Object_142F02F60_2;
struct Object_142F02F60_3;
struct Object_142F02F60_4;
struct Object_142F02F60
{
    char _unk0x00[0x5400];
    void* p5400;                        // 0x5400
    unsigned char n5408;                // 0x5408
    char _unk0x5409[0x41B];
    unsigned char n5824;                // 0x5824
    char _unk0x5825[0x3];
    unsigned char n5828;                // 0x5828
    char _unk0x5829[0x7];
    unsigned char n5830;                // 0x5830
    char _unk0x5831[0x737];
    unsigned char n5F68;                // 0x5F68
    char _unk0x5F69[0x7];
    unsigned char n5F70;                // 0x5F70
    char _unk0x5F71[0x1F];
    unsigned char n5F90;                // 0x5F90
    char _unk0x5F91[0x1F];
    unsigned char n5FB0;                // 0x5FB0
};
struct Object_142F02F60_1
{
    char _unk0x00[0x5400];
    unsigned char n5400;                // 0x5400
};
struct Object_142F02F60_2
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
};
struct Object_142F02F60_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x24F];
    unsigned char n250;                 // 0x250
};
struct Object_142F02F60_4
{
    long long _unk0x00[74];
};

void sub_000000014121A150(void*, void*);   // 0x000000014121A150
void* sub_0000000142C93290(void*);   // 0x0000000142C93290
void sub_0000000142C9F0A0(Object_142C9F0A0*);   // 0x0000000142C9F0A0
void* sub_0000000142F0EDB0(Object_142F0EDB0*, Object_142F0EDB0_1*);   // 0x0000000142F0EDB0
void sub_0000000142F13E10(void*);   // 0x0000000142F13E10
void sub_0000000142F13E70(void*);   // 0x0000000142F13E70
void sub_0000000142F13ED0(void*);   // 0x0000000142F13ED0
void sub_0000000142F13F00(void*);   // 0x0000000142F13F00
void sub_0000000142F13F30(void*);   // 0x0000000142F13F30
void sub_00000001430AE9E0(Object_1430AE9E0*);   // 0x00000001430AE9E0

// 0x0000000142F02F60
void sub_0000000142F02F60(Object_142F02F60* pArg1)
{
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n5F68, "!m_graphExecuting", "It is extraordinarily unsafe to Clear a RenderGraph while it is executing!");
    Object_142F02F60_1* pLocal1 = (Object_142F02F60_1*)pArg1;
    Object_142F02F60_2* pLocal2 = (Object_142F02F60_2*)pLocal1;
    void* pLocal3 = &pLocal1->n5400;
    for (; pLocal2 != pLocal3; pLocal2 = (Object_142F02F60_2*)(&pLocal2->n2A0))
    {
        Object_142F02F60_3* pLocal4 = (Object_142F02F60_3*)pLocal2;
        sub_00000001430AE9E0((Object_1430AE9E0*)(&pLocal4->n250));
        Object_142F02F60_4 tLocal5 = {};
        sub_0000000142C93290(&tLocal5);
        sub_0000000142F0EDB0((Object_142F0EDB0*)(&pLocal4->n00), (Object_142F0EDB0_1*)(&tLocal5));
        sub_0000000142C9F0A0((Object_142C9F0A0*)(&tLocal5));
    }
    pArg1->p5400 = 0;
    int nLocal6 = 0;
    sub_000000014121A150(&pArg1->n5824, &nLocal6);
    int nLocal7 = 0;
    sub_000000014121A150(&pArg1->n5828, &nLocal7);
    sub_0000000142F13E70(&pArg1->n5830);
    sub_0000000142F13E10(&pArg1->n5408);
    sub_0000000142F13F30(&pArg1->n5F70);
    sub_0000000142F13ED0(&pArg1->n5F90);
    sub_0000000142F13F00(&pArg1->n5FB0);
}
