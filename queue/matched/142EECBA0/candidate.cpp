// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EEDAE0;
struct Object_142EECBA0;
struct Object_142EECBA0_1;
struct Object_142EECBA0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_142EECBA0_1
{
    long long _unk0x00[4];
};

int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429976D0();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
bool sub_0000000142999650(int);   // 0x0000000142999650
unsigned char sub_0000000142ED4350(float, float, float, void*, unsigned char);   // 0x0000000142ED4350
float sub_0000000142EEDAE0(Object_142EEDAE0*);   // 0x0000000142EEDAE0

// 0x0000000142EECBA0
float sub_0000000142EECBA0(Object_142EECBA0* pArg1, float fArg2, float fArg3)
{
#line 501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(!pArg1->n08, "m_type == NodeType::TextureMemoryStats");
    float fLocal1 = sub_0000000142EEDAE0((Object_142EEDAE0*)pArg1) / 1048576.0f;
    sub_000000014294DFB0();
    unsigned char nLocal2 = 0;
    sub_000000014294E2D0((void*)"Total Texture Mem: ");
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000142999650(0))
    {
        nLocal2 = 1;
    }
    Object_142EECBA0_1 tLocal3;
    sub_00000001403440A0(&tLocal3, (void*)"%.2f mb", (double)fLocal1);
    if (sub_0000000142ED4350(fLocal1 / fArg2, fArg3, 1.0f, &tLocal3, 0))
    {
        nLocal2 = 1;
    }
    sub_000000014294DFB0();
    if (nLocal2)
    {
        sub_00000001429976D0();
        sub_000000014294E2D0((void*)"The budget of %.1f (mb) is only valid on target hardware (e.g. PS4, Switch). Looking at timings on a development PC is useful for a rough relative idea of cost but not accurate otherwise. To get accurate timing data, request a test on PerfPortal.", (double)fArg2);
        sub_00000001429976F0();
    }
    return fLocal1;
}
