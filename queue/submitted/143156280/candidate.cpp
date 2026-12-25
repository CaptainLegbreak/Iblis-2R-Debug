// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143158160;
struct Object_1431594D0;
struct Object_143156280;
struct Object_143156280_1;
struct Object_143156280_2;
struct Object_143156280_3;
struct Object_143156280_4;
struct Object_143156280_5;
struct Object_143156280_6;
struct Object_143156280_7;
struct Object_143156280_8;
struct Object_143156280
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    void* pB0;                          // 0xB0
};
struct Object_143156280_1
{
    int n00;                            // 0x00
};
struct Object_143156280_2
{
    int n00;                            // 0x00
};
struct Object_143156280_3
{
    void* _unk0x00[2];
};
struct Object_143156280_4
{
    int n00;                            // 0x00
};
struct Object_143156280_5
{
    int n00;                            // 0x00
};
struct Object_143156280_6
{
    int n00;                            // 0x00
};
struct Object_143156280_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143156280_8
{
    int _unk0x00[3];
};

void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141559980(void*, int);   // 0x0000000141559980
int sub_0000000141559AF0(void*);   // 0x0000000141559AF0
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
void* sub_0000000142CC3690(void*);   // 0x0000000142CC3690
bool sub_00000001431566E0(void*);   // 0x00000001431566E0
// iblis: differs the result is used here
void* sub_0000000143158160(Object_143158160*, int);   // 0x0000000143158160
int sub_0000000143159360(void*);   // 0x0000000143159360
void* sub_0000000143159BA0(void*);   // 0x0000000143159BA0
void sub_0000000143159F20(Object_1431594D0*, int, int, int, unsigned char, unsigned char);   // 0x0000000143159F20
void* sub_00000001431660C0(int*);   // 0x00000001431660C0

// 0x0000000143156280
void sub_0000000143156280(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_143156280* pArg6)
{
    void* pLocal1 = sub_0000000142CC3690(sub_00000001413AF190());
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(pArg6, "evalCtx != null");
    void* pLocal2 = pArg6->pB0;
    void* pLocal3 = pArg6->pB0;
    int nLocal5;
    int nLocal4 = ((Object_143156280_1*)sub_00000001431660C0(&nLocal5))->n00;
    int nLocal7;
    int nLocal6 = ((Object_143156280_2*)sub_0000000141D83660(pLocal3, &nLocal7, nLocal4))->n00;
    Object_143156280_3 tLocal8;
    sub_00000001427A4C50(pLocal2, &tLocal8, nLocal6);
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(!sub_000000014230A9C0(&tLocal8) && sub_0000000141A67880(&tLocal8) == sub_0000000141559AF0(pArg1), "!effectIDs.Empty() && effectIDs.Count() == dstPositionStream.Count()");
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.cpp"
    D2_ASSERT_TEXT(sub_0000000141C905B0(pArg2) == sub_0000000143159360(pArg3), "srcHandles.Count() == srcIsDead.Count()");
    unsigned char nLocal9 = (unsigned char)sub_00000001431566E0(sub_0000000141C8BA50(pArg6->pA0));
    int nLocal10 = 0;
    for (; (unsigned int)nLocal10 < (unsigned int)sub_0000000141C905B0(pArg2); ++nLocal10)
    {
        int nLocal11 = ((Object_143156280_4*)sub_00000001423C5180(sub_0000000141C8F140(pArg2, nLocal10)))->n00;
        int nLocal12 = ((Object_143156280_5*)sub_00000001423C5160(sub_0000000141C8F140(pArg2, nLocal10)))->n00;
        int nLocal13 = ((Object_143156280_6*)sub_0000000141A67640(&tLocal8, nLocal10))->n00;
        unsigned char nLocal14 = ((Object_143156280_7*)sub_0000000143159BA0(sub_0000000143158160((Object_143158160*)pArg3, nLocal10)))->n00;
        unsigned char nLocal15 = ((Object_143156280_7*)sub_0000000143159BA0(sub_0000000143158160((Object_143158160*)pArg4, nLocal10)))->n00;
        *(Object_143156280_8*)sub_0000000141559980(pArg1, nLocal10) = *(Object_143156280_8*)sub_0000000141559980(pArg5, nLocal10);
        sub_0000000143159F20((Object_1431594D0*)pLocal1, nLocal11, nLocal12, nLocal13, !nLocal9 && !nLocal15 ? false : true, nLocal14);
    }
    sub_0000000142309810(&tLocal8);
}
