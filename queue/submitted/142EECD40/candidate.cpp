// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1403D46C0;
struct Object_142EEDC10;
struct Object_142EECD40;
struct Object_142EECD40_1;
struct Object_142EECD40_2;
struct Object_142EECD40_3;
struct Object_142EECD40
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_142EECD40_1
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[2];
};
struct Object_142EECD40_2
{
    long long _unk0x00[4];
};
struct Object_142EECD40_3
{
    void* _unk0x00[6];
};

extern unsigned char g_000000014B022BE1;   // 0x000000014B022BE1
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429976D0();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
bool sub_0000000142999650(int);   // 0x0000000142999650
void* sub_0000000142E74CA0(void*, unsigned char);   // 0x0000000142E74CA0
float sub_0000000142ED40E0(unsigned char, unsigned char);   // 0x0000000142ED40E0
unsigned char sub_0000000142ED4350(float, float, float, void*, unsigned char);   // 0x0000000142ED4350
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10

// 0x0000000142EECD40
float sub_0000000142EECD40(Object_142EECD40* pArg1, float fArg2, float fArg3, E8 nArg4)
{
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 2, "m_type == NodeType::DrawStats");
    float fLocal1 = sub_0000000142EEDC10((Object_142EEDC10*)pArg1);
    Object_142EECD40_1 tLocal2;
    tLocal2.f00 = sub_0000000142ED40E0((unsigned char)nArg4, g_000000014B022BE1);
    fLocal1 *= tLocal2.f00;
    sub_000000014294DFB0();
    unsigned char nLocal3 = 0;
    sub_000000014294E2D0((void*)"Total Time: ");
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000142999650(0))
    {
        nLocal3 = 1;
    }
    unsigned char nLocal4 = 0;
    Object_142EECD40_2 tLocal5;
    if (nArg4 > (E8)0 && g_000000014B022BE1)
    {
        sub_00000001403440A0(&tLocal5, (void*)"EMULATED COST: %.2f ms", (double)fLocal1);
        nLocal4 = 1;
    }
    else
    {
        sub_00000001403440A0(&tLocal5, (void*)"%.2f ms", (double)fLocal1);
    }
    if (sub_0000000142ED4350(fLocal1 / fArg2, fArg3, 1.0f, &tLocal5, nLocal4))
    {
        nLocal3 = 1;
    }
    sub_000000014294DFB0();
    if (nLocal3)
    {
        sub_00000001429976D0();
        sub_000000014294E2D0((void*)"The budget of %.1f (ms) is only valid on target hardware (e.g. PS4, Switch). Looking at timings on a development PC is useful for a rough relative idea of cost but not accurate otherwise. To get accurate timing data, request a test on PerfPortal.", (double)fArg2);
        if (nArg4 > (E8)0)
        {
            sub_00000001403D46C0((Object_1403D46C0*)(&tLocal2.n04), 1.0f, 0.0f, 0.0f, 1.0f);
            sub_0000000142995D60(0, &tLocal2.n04);
            Object_142EECD40_3 tLocal6;
            sub_000000014294E2D0((void*)"This timing is modified based on the platform we're emulating. Currently we are showing timings based on %s platform tier", c_str(sub_0000000142E74CA0(&tLocal6, (unsigned char)nArg4)));
            sub_0000000140877DB0(&tLocal6);
            sub_0000000142995E00(1);
        }
        sub_00000001429976F0();
    }
    return fLocal1;
}
