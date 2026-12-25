// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143159620;
struct Object_143156F10;
struct Object_143156F10_1;
struct Object_143156F10_2;
struct Object_143156F10_3;
struct Object_143156F10_4;
struct Object_143156F10_5;
struct Object_143156F10_6;
struct Object_143156F10_7;
struct Object_143156F10_8;
struct Object_143156F10
{
    char _unk0x00[0xB0];
    void* pB0;                          // 0xB0
};
struct Object_143156F10_1
{
    int n00;                            // 0x00
};
struct Object_143156F10_2
{
    int n00;                            // 0x00
};
struct Object_143156F10_3
{
    void* _unk0x00[2];
};
struct Object_143156F10_4
{
    int n00;                            // 0x00
};
struct Object_143156F10_5
{
    int n00;                            // 0x00
};
struct Object_143156F10_6
{
    int n00;                            // 0x00
};
struct Object_143156F10_7
{
    int n00;                            // 0x00
};
struct Object_143156F10_8
{
    int n00;                            // 0x00
};

void* sub_0000000141A67640(void*, int);   // 0x0000000141A67640
int sub_0000000141A67880(void*);   // 0x0000000141A67880
void* sub_0000000141C8F140(void*, int);   // 0x0000000141C8F140
int sub_0000000141C905B0(void*);   // 0x0000000141C905B0
void* sub_0000000141D83660(void*, void*, int);   // 0x0000000141D83660
void* sub_0000000141F373F0(void*, int);   // 0x0000000141F373F0
void sub_0000000142309810(void*);   // 0x0000000142309810
bool sub_000000014230A9C0(void*);   // 0x000000014230A9C0
void* sub_00000001423C5160(void*);   // 0x00000001423C5160
void* sub_00000001423C5180(void*);   // 0x00000001423C5180
void* sub_000000014246D060(void*, int);   // 0x000000014246D060
int sub_000000014246EA20(void*);   // 0x000000014246EA20
void sub_00000001427A4C50(void*, void*, int);   // 0x00000001427A4C50
bool sub_0000000143159620(Object_143159620*, int, int, int);   // 0x0000000143159620
void* sub_00000001431660C0(int*);   // 0x00000001431660C0

// 0x0000000143156F10
void sub_0000000143156F10(void* pArg1, void* pArg2, void* pArg3, Object_143156F10* pArg4)
{
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(pArg4, "evalCtx != null");
    void* pLocal1 = pArg4->pB0;
    void* pLocal2 = pArg4->pB0;
    int nLocal4;
    int nLocal3 = ((Object_143156F10_1*)sub_00000001431660C0(&nLocal4))->n00;
    int nLocal6;
    int nLocal5 = ((Object_143156F10_2*)sub_0000000141D83660(pLocal2, &nLocal6, nLocal3))->n00;
    Object_143156F10_3 tLocal7;
    sub_00000001427A4C50(pLocal1, &tLocal7, nLocal5);
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(!sub_000000014230A9C0(&tLocal7) && sub_0000000141A67880(&tLocal7) == sub_000000014246EA20(pArg2), "!effectIDs.Empty() && effectIDs.Count() == dstStream.Count()");
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(sub_0000000141C905B0(pArg3) == sub_000000014246EA20(pArg2), "srcHandles.Count() == dstStream.Count()");
    int nLocal8 = 0;
    for (; (unsigned int)nLocal8 < (unsigned int)sub_0000000141C905B0(pArg3); ++nLocal8)
    {
        int nLocal9 = ((Object_143156F10_4*)sub_00000001423C5160(sub_0000000141C8F140(pArg3, nLocal8)))->n00;
        int nLocal10 = ((Object_143156F10_5*)sub_00000001423C5180(sub_0000000141C8F140(pArg3, nLocal8)))->n00;
        int nLocal11 = !sub_0000000143159620((Object_143159620*)pArg1, nLocal10, nLocal9, ((Object_143156F10_6*)sub_0000000141A67640(&tLocal7, nLocal8))->n00);
        int nLocal13;
        int nLocal12 = ((Object_143156F10_7*)sub_0000000141F373F0(&nLocal13, nLocal11))->n00;
        ((Object_143156F10_8*)sub_000000014246D060(pArg2, nLocal8))->n00 = nLocal12;
    }
    sub_0000000142309810(&tLocal7);
}
