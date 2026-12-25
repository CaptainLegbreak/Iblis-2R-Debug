// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B780C0;
struct Object_142B780C0;
struct Object_142B780C0_2;
struct Object_142B780C0_3;
struct Object_142B780C0
{
    int _unk0x00[3];
};
struct Object_142B780C0_2
{
    int n00;                            // 0x00
};
struct Object_142B780C0_3
{
    int n00;                            // 0x00
};

extern int g_000000014AFC4850;   // 0x000000014AFC4850
extern void* g_000000014AFC4870;   // 0x000000014AFC4870
void* sub_0000000141559930(void*, int);   // 0x0000000141559930
int sub_0000000141559AD0(void*);   // 0x0000000141559AD0
void* sub_0000000141559B10(void*);   // 0x0000000141559B10
void* sub_0000000141CC6AE0(void*);   // 0x0000000141CC6AE0
int sub_000000014206BBC0(void*);   // 0x000000014206BBC0
void* sub_000000014214A190(void*, int);   // 0x000000014214A190
void* sub_00000001421FD9A0(void*, float);   // 0x00000001421FD9A0

// 0x0000000142B780C0
void sub_0000000142B780C0(void* pArg1, void* pArg2)
{
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_vfx_attenuation_node.cpp"
    D2_ASSERT_TEXT(sub_000000014206BBC0(pArg2) == sub_0000000141559AD0(pArg1), "srcStreamWorldPos.Count() == dstStream.Count()");
    if (g_000000014AFC4870)
    {
        unsigned int nLocal2 = 0;
        for (; nLocal2 < (unsigned int)sub_000000014206BBC0(pArg2); ++nLocal2)
        {
            Object_142B780C0 tLocal3;
            tLocal3 = *(Object_142B780C0*)sub_0000000141559B10(sub_0000000141CC6AE0(sub_000000014214A190(pArg2, nLocal2)));
            float fLocal4 = ((float (*)(void*))g_000000014AFC4870)(&tLocal3);
            int nLocal6;
            int nLocal5 = ((Object_142B780C0_2*)sub_00000001421FD9A0(&nLocal6, fLocal4))->n00;
            ((Object_142B780C0_3*)sub_0000000141559930(pArg1, nLocal2))->n00 = nLocal5;
        }
        return;
    }
    unsigned int nLocal7 = 0;
    for (; nLocal7 < (unsigned int)sub_000000014206BBC0(pArg2); ++nLocal7)
    {
        int nLocal8 = g_000000014AFC4850;
        ((Object_142B780C0_3*)sub_0000000141559930(pArg1, nLocal7))->n00 = nLocal8;
    }
}
