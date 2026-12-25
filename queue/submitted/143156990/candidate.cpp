// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143158160;
struct Object_143158960;
struct Object_143156990;
struct Object_143156990_1;
struct Object_143156990_2;
struct Object_143156990_3;
struct Object_143156990_4;
struct Object_143156990_5;
struct Object_143156990_6;
struct Object_143156990_7;
struct Object_143156990_8;
struct Object_143156990
{
    char _unk0x00[0xB0];
    void* pB0;                          // 0xB0
};
struct Object_143156990_1
{
    int n00;                            // 0x00
};
struct Object_143156990_2
{
    int n00;                            // 0x00
};
struct Object_143156990_3
{
    void* _unk0x00[2];
};
struct Object_143156990_4
{
    int n00;                            // 0x00
};
struct Object_143156990_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143156990_6
{
    void* p00;                          // 0x00
};
struct Object_143156990_7
{
    long long _unk0x00[1];
};
struct Object_143156990_8
{
    void* p00;                          // 0x00
};

void* sub_0000000141A67640(void*, int);   // 0x0000000141A67640
int sub_0000000141A67880(void*);   // 0x0000000141A67880
void* sub_0000000141C8EA90(void*, int, int);   // 0x0000000141C8EA90
void* sub_0000000141C8F140(void*, int);   // 0x0000000141C8F140
int sub_0000000141C905B0(void*);   // 0x0000000141C905B0
void* sub_0000000141D83660(void*, void*, int);   // 0x0000000141D83660
void sub_0000000142309810(void*);   // 0x0000000142309810
bool sub_000000014230A9C0(void*);   // 0x000000014230A9C0
void sub_00000001427A4C50(void*, void*, int);   // 0x00000001427A4C50
void* sub_0000000142FDF6E0(unsigned char*);   // 0x0000000142FDF6E0
void* sub_0000000143158160(Object_143158160*, int);   // 0x0000000143158160
unsigned char sub_0000000143158960(Object_143158960*, unsigned int*, int*, int, unsigned char);   // 0x0000000143158960
int sub_0000000143159360(void*);   // 0x0000000143159360
int sub_0000000143159BD0();   // 0x0000000143159BD0
void* sub_00000001431660C0(int*);   // 0x00000001431660C0

// 0x0000000143156990
void sub_0000000143156990(void* pArg1, void* pArg2, void* pArg3, Object_143156990* pArg4)
{
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(pArg4, "evalCtx != null");
    void* pLocal1 = pArg4->pB0;
    void* pLocal2 = pArg4->pB0;
    int nLocal4;
    int nLocal3 = ((Object_143156990_1*)sub_00000001431660C0(&nLocal4))->n00;
    int nLocal6;
    int nLocal5 = ((Object_143156990_2*)sub_0000000141D83660(pLocal2, &nLocal6, nLocal3))->n00;
    Object_143156990_3 tLocal7;
    sub_00000001427A4C50(pLocal1, &tLocal7, nLocal5);
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(!sub_000000014230A9C0(&tLocal7) && sub_0000000141A67880(&tLocal7) == sub_0000000141C905B0(pArg2), "!effectIDs.Empty() && effectIDs.Count() == dstStream.Count()");
    int nLocal8 = 0;
    for (; (unsigned int)nLocal8 < (unsigned int)sub_0000000141C905B0(pArg2); ++nLocal8)
    {
        unsigned int nLocal9 = sub_0000000143159BD0();
        int nLocal10 = sub_0000000143159BD0();
        int nLocal11 = ((Object_143156990_4*)sub_0000000141A67640(&tLocal7, nLocal8))->n00;
        unsigned char nLocal12 = (unsigned int)sub_0000000143159360(pArg3) > 0 ? ((Object_143156990_5*)sub_0000000142FDF6E0((unsigned char*)sub_0000000143158160((Object_143158160*)pArg3, nLocal8)))->n00 : (unsigned char)0;
        sub_0000000143158960((Object_143158960*)pArg1, &nLocal9, &nLocal10, nLocal11, nLocal12);
        Object_143156990_7 tLocal14;
        void* pLocal13 = ((Object_143156990_6*)sub_0000000141C8EA90(&tLocal14, nLocal10, nLocal9))->p00;
        ((Object_143156990_8*)sub_0000000141C8F140(pArg2, nLocal8))->p00 = pLocal13;
    }
    sub_0000000142309810(&tLocal7);
}
