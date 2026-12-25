// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143158160;
struct Object_143159380;
struct Object_1431574D0;
struct Object_1431574D0_1;
struct Object_1431574D0_2;
struct Object_1431574D0_3;
struct Object_1431574D0_4;
struct Object_1431574D0_5;
struct Object_1431574D0_6;
struct Object_1431574D0_7;
struct Object_1431574D0
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    void* pB0;                          // 0xB0
};
struct Object_1431574D0_1
{
    int n00;                            // 0x00
};
struct Object_1431574D0_2
{
    int n00;                            // 0x00
};
struct Object_1431574D0_3
{
    void* _unk0x00[2];
};
struct Object_1431574D0_4
{
    int n00;                            // 0x00
};
struct Object_1431574D0_5
{
    int n00;                            // 0x00
};
struct Object_1431574D0_6
{
    int n00;                            // 0x00
};
struct Object_1431574D0_7
{
    unsigned char n00;                  // 0x00
};

int sub_0000000141559AD0(void*);   // 0x0000000141559AD0
void* sub_0000000141A67640(void*, int);   // 0x0000000141A67640
int sub_0000000141A67880(void*);   // 0x0000000141A67880
void* sub_0000000141C8BA50(void*);   // 0x0000000141C8BA50
void* sub_0000000141C8F140(void*, int);   // 0x0000000141C8F140
int sub_0000000141C905B0(void*);   // 0x0000000141C905B0
void* sub_0000000141D83660(void*, void*, int);   // 0x0000000141D83660
void sub_0000000142309810(void*);   // 0x0000000142309810
bool sub_000000014230A9C0(void*);   // 0x000000014230A9C0
void* sub_00000001423C5160(void*);   // 0x00000001423C5160
void* sub_00000001423C5180(void*);   // 0x00000001423C5180
void sub_00000001427A4C50(void*, void*, int);   // 0x00000001427A4C50
bool sub_00000001431566E0(void*);   // 0x00000001431566E0
// iblis: differs the result is used here
void* sub_0000000143158160(Object_143158160*, int);   // 0x0000000143158160
int sub_0000000143159360(void*);   // 0x0000000143159360
void* sub_0000000143159BA0(void*);   // 0x0000000143159BA0
void sub_0000000143159E50(Object_143159380*, int, int, int, unsigned char, unsigned char);   // 0x0000000143159E50
void* sub_00000001431660C0(int*);   // 0x00000001431660C0

// 0x00000001431574D0
void sub_00000001431574D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1431574D0* pArg5)
{
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(pArg5, "evalCtx != null");
    void* pLocal1 = pArg5->pB0;
    void* pLocal2 = pArg5->pB0;
    int nLocal4;
    int nLocal3 = ((Object_1431574D0_1*)sub_00000001431660C0(&nLocal4))->n00;
    int nLocal6;
    int nLocal5 = ((Object_1431574D0_2*)sub_0000000141D83660(pLocal2, &nLocal6, nLocal3))->n00;
    Object_1431574D0_3 tLocal7;
    sub_00000001427A4C50(pLocal1, &tLocal7, nLocal5);
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(!sub_000000014230A9C0(&tLocal7) && sub_0000000141A67880(&tLocal7) == sub_0000000141559AD0(pArg2), "!effectIDs.Empty() && effectIDs.Count() == dstStream.Count()");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(sub_0000000141C905B0(pArg3) == sub_0000000143159360(pArg4), "srcHandles.Count() == srcIsDead.Count()");
    unsigned char nLocal8 = (unsigned char)sub_00000001431566E0(sub_0000000141C8BA50(pArg5->pA0));
    int nLocal9 = 0;
    for (; (unsigned int)nLocal9 < (unsigned int)sub_0000000141C905B0(pArg3); ++nLocal9)
    {
        int nLocal10 = ((Object_1431574D0_4*)sub_00000001423C5180(sub_0000000141C8F140(pArg3, nLocal9)))->n00;
        int nLocal11 = ((Object_1431574D0_5*)sub_00000001423C5160(sub_0000000141C8F140(pArg3, nLocal9)))->n00;
        int nLocal12 = ((Object_1431574D0_6*)sub_0000000141A67640(&tLocal7, nLocal9))->n00;
        unsigned char nLocal13 = ((Object_1431574D0_7*)sub_0000000143159BA0(sub_0000000143158160((Object_143158160*)pArg4, nLocal9)))->n00;
        sub_0000000143159E50((Object_143159380*)pArg1, nLocal10, nLocal11, nLocal12, nLocal8, nLocal13);
    }
    sub_0000000142309810(&tLocal7);
}
