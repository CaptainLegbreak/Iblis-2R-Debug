// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403EA630(D2AssertSite*, const char*, ...);   // 0x00000001403EA630
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141024AF0;
struct Object_141457A10;
struct Object_141458840;
struct Object_142C289D0;
struct Object_142C2A060;
struct Object_142C9AAD0_2;
struct Object_142CC1EF0;
struct Object_142CC1F10;
struct Object_142F22AA0;
struct Object_142F22AA0_1;
struct Object_142FF1670;
struct Object_142FF1720;
struct Object_143072CD0_3;
struct PopcornManager;
struct RenderGraph;
struct sub_0000000142E6F140_Object;
struct Object_142B7B5C0;
struct Object_142B7B5C0_1;
struct Object_142B7B5C0_2;
struct Object_142B7B5C0_3;
struct Object_142B7B5C0_4;
struct Object_142B7B5C0_5;
struct Object_142B7B5C0_6;
struct Object_142B7B5C0_7;
struct Object_142B7B5C0_8;
struct Object_142B7B5C0_9;
struct Object_142B7B5C0_10;
struct Object_142B7B5C0_11;
struct Object_142B7B5C0_12;
struct Object_142B7B5C0_13;
struct Object_142B7B5C0_14;
struct Object_142B7B5C0_15;
struct Object_142B7B5C0_16;
struct Object_142B7B5C0_17;
struct Object_142B7B5C0_18;
struct Object_142B7B5C0_19;
struct Object_142B7B5C0_20;
struct Object_142B7B5C0_21;
struct Object_142B7B5C0_22;
struct Object_142B7B5C0_23;
struct Object_142B7B5C0_24;
struct Object_142B7B5C0_25;
struct Object_142B7B5C0_26;
struct Object_142B7B5C0_27;
struct Object_142B7B5C0_28;
struct Object_142B7B5C0
{
    void* _unk0x00[2];
};
struct Object_142B7B5C0_2
{
    long long _unk0x00[52];
};
struct Object_142B7B5C0_1
{
    char _unk0x00[0x8F0E];
    unsigned char n8F0E;                // 0x8F0E
    char _unk0x8F0F[0x1];
    Object_142B7B5C0_2 a8F10[3];
    unsigned int n93F0;                 // 0x93F0
    char _unk0x93F4[0x12A64];
    unsigned char n1BE58;               // 0x1BE58
    char _unk0x1BE59[0xF87];
    unsigned char n1CDE0;               // 0x1CDE0
    char _unk0x1CDE1[0x9707];
    unsigned char n264E8;               // 0x264E8
    char _unk0x264E9[0x111B57];
    unsigned char n138040;              // 0x138040
    char _unk0x138041[0x37C];
    unsigned char n1383BD;              // 0x1383BD
    char _unk0x1383BE[0x2];
    unsigned char n1383C0;              // 0x1383C0
    char _unk0x1383C1[0x37];
    unsigned char n1383F8;              // 0x1383F8
    char _unk0x1383F9[0x5E];
    unsigned char n138457;              // 0x138457
    unsigned char n138458;              // 0x138458
    unsigned char n138459;              // 0x138459
    unsigned char n13845A;              // 0x13845A
    unsigned char n13845B;              // 0x13845B
    char _unk0x13845C[0xF78];
    float f1393D4;                      // 0x1393D4
    char _unk0x1393D8[0x8];
    int n1393E0;                        // 0x1393E0
    char _unk0x1393E4[0x4];
    int n1393E8;                        // 0x1393E8
};
struct Object_142B7B5C0_3
{
    long long _unk0x00[4];
};
struct Object_142B7B5C0_4
{
    long long _unk0x00[8];
};
struct Object_142B7B5C0_5
{
    long long _unk0x00[2];
};
struct Object_142B7B5C0_6
{
    long long _unk0x00[5];
};
struct Object_142B7B5C0_7
{
    void* _unk0x00[2];
};
struct Object_142B7B5C0_8
{
    long long _unk0x00[3];
};
struct Object_142B7B5C0_9
{
    long long _unk0x00[2];
};
struct Object_142B7B5C0_10
{
    long long _unk0x00[8];
};
struct Object_142B7B5C0_11
{
    void* _unk0x00[6];
};
struct Object_142B7B5C0_12
{
    void* _unk0x00[2];
};
struct Object_142B7B5C0_13
{
    void* _unk0x00[4];
};
struct Object_142B7B5C0_14
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_15
{
    void* _unk0x00[5];
};
struct Object_142B7B5C0_16
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_17
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_18
{
    void* _unk0x00[4];
};
struct Object_142B7B5C0_19
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_20
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_21
{
    void* _unk0x00[4];
};
struct Object_142B7B5C0_22
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_23
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_24
{
    void* _unk0x00[4];
};
struct Object_142B7B5C0_25
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_26
{
    unsigned char n00;                  // 0x00
};
struct Object_142B7B5C0_27
{
    void* _unk0x00[6];
};
struct Object_142B7B5C0_28
{
    unsigned char n00;                  // 0x00
};

extern unsigned char g_0000000145E6ABAA;   // 0x0000000145E6ABAA
extern unsigned char g_00000001479BCF8D;   // 0x00000001479BCF8D
extern char g_00000001479BE598[];   // 0x00000001479BE598
extern char g_00000001479BE5C0[];   // 0x00000001479BE5C0
extern char g_00000001479BE6E0[];   // 0x00000001479BE6E0
extern unsigned char g_000000014AFCBF90;   // 0x000000014AFCBF90
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_0000000141456A20(void*);   // 0x0000000141456A20
void* sub_0000000141457A10(Object_141457A10*, void*);   // 0x0000000141457A10
bool sub_0000000141458840(Object_141458840*);   // 0x0000000141458840
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_00000001419EA920();   // 0x00000001419EA920
void* sub_0000000142B14D90(void*);   // 0x0000000142B14D90
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void* VisibleShadowCasterBounds(void*, void*, void*);   // 0x0000000142B9B330
void sub_0000000142B9B590(int, void*, void*, void*);   // 0x0000000142B9B590
void sub_0000000142BC6580(void*, void*);   // 0x0000000142BC6580
void sub_0000000142BD2E60(void*, void*, void*);   // 0x0000000142BD2E60
void sub_0000000142BD38F0(void*, void*, void*);   // 0x0000000142BD38F0
void sub_0000000142C0F360(void*);   // 0x0000000142C0F360
void sub_0000000142C289D0(Object_142C289D0*, void*);   // 0x0000000142C289D0
void sub_0000000142C29110(void*, unsigned char);   // 0x0000000142C29110
void sub_0000000142C298A0(void*, unsigned char);   // 0x0000000142C298A0
void sub_0000000142C29BA0(void*, unsigned char);   // 0x0000000142C29BA0
void sub_0000000142C29CE0(void*, unsigned char);   // 0x0000000142C29CE0
void sub_0000000142C29D80(void*, unsigned char);   // 0x0000000142C29D80
void sub_0000000142C2A060(Object_142C2A060*, unsigned char);   // 0x0000000142C2A060
void* sub_0000000142C7A6C0(void*, void*, unsigned char);   // 0x0000000142C7A6C0
void* sub_0000000142C7A730(void*, void*, unsigned char);   // 0x0000000142C7A730
void* sub_0000000142C7A7B0(void*, void*, unsigned char);   // 0x0000000142C7A7B0
void* sub_0000000142C7B1A0(void*, void*, unsigned char);   // 0x0000000142C7B1A0
void sub_0000000142C7F540(void*);   // 0x0000000142C7F540
void sub_0000000142C8A660(void*);   // 0x0000000142C8A660
void sub_0000000142C9AAD0(Object_142C9AAD0_2*);   // 0x0000000142C9AAD0
void sub_0000000142C9CBC0(void*);   // 0x0000000142C9CBC0
void sub_0000000142CA1710(void*, void*);   // 0x0000000142CA1710
bool sub_0000000142CC1EF0(Object_142CC1EF0*);   // 0x0000000142CC1EF0
bool sub_0000000142CC1F10(Object_142CC1F10*);   // 0x0000000142CC1F10
void* sub_0000000142CC69F0(void*);   // 0x0000000142CC69F0
bool sub_0000000142CEBC40(void*);   // 0x0000000142CEBC40
void RunUpdateJobs(PopcornManager*, float, unsigned char);   // 0x0000000142DA1380
void* sub_0000000142F03E60(RenderGraph*, int, unsigned char);   // 0x0000000142F03E60
void sub_0000000142F22AA0(Object_142F22AA0*, Object_142F22AA0_1*);   // 0x0000000142F22AA0
namespace ShadowRenderPasses { 
void Update(void*, void*, void*, void*, void*, void*);   // 0x0000000142F77D10
}
void sub_0000000142FF1670(Object_142FF1670*, sub_0000000142E6F140_Object*);   // 0x0000000142FF1670
void sub_0000000142FF1720(Object_142FF1720*, Object_142FF1720*);   // 0x0000000142FF1720
float sub_0000000143072CD0(Object_143072CD0_3*);   // 0x0000000143072CD0
void sub_000000014311E2E0(void*, void*, void*);   // 0x000000014311E2E0

namespace Renderer {
// 0x0000000142B7B5C0
void UpdateShadowPasses(Object_142B7B5C0_1* pArg1)
{
    Object_142B7B5C0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BE598, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal3 = &pArg1->a8F10[pArg1->n93F0];
    void* pLocal4 = sub_0000000142B837F0(pArg1);
    if (sub_0000000142CC1F10((Object_142CC1F10*)pArg1) && sub_00000001411196D0(pArg1))
    {
        pLocal4 = sub_0000000142B83AE0(pArg1);
    }
    else
    {
        if (sub_0000000142CC1EF0((Object_142CC1EF0*)pArg1) && sub_00000001411196D0(pArg1))
        {
            pLocal4 = sub_0000000142B83A00(pArg1);
        }
    }
    Object_142B7B5C0_3 tLocal5;
    sub_0000000142C8A660(&tLocal5);
    Object_142B7B5C0_4 tLocal6;
    sub_0000000142FF1670((Object_142FF1670*)(&tLocal6), (sub_0000000142E6F140_Object*)pLocal4);
    Object_142B7B5C0_5 tLocal8;
    bool nLocal7 = !sub_0000000141458840((Object_141458840*)sub_0000000141457A10((Object_141457A10*)pLocal4, &tLocal8));
    sub_0000000141456A20(&tLocal8);
    if (nLocal7)
    {
        Object_142B7B5C0_6 tLocal9;
        sub_0000000142CA1710(&tLocal5, VisibleShadowCasterBounds(&tLocal9, pLocal2, &tLocal6));
        sub_0000000142C9CBC0(&tLocal9);
    }
    void* pLocal10 = &pArg1->n1BE58;
    sub_000000014311E2E0(pLocal10, pLocal4, &pArg1->n264E8);
    if (!sub_0000000142CEBC40(&pArg1->n1383C0))
    {
        Object_142B7B5C0_7 tLocal11;
        tracy::ZoneScoped(&tLocal11, g_00000001479BE5C0, 1);
        void* pLocal12;
        sub_0000000142C7F540(&pLocal12);
        Object_142B7B5C0_8 tLocal13;
        sub_0000000142BD38F0(&tLocal13, pLocal2, &pArg1->n1383C0);
        Object_142B7B5C0_9 tLocal15;
        unsigned char nLocal14 = (unsigned char)sub_0000000141458840((Object_141458840*)sub_0000000141457A10((Object_141457A10*)pLocal4, &tLocal15));
        sub_0000000141456A20(&tLocal15);
        if (nLocal14)
        {
            sub_0000000142BC6580(&tLocal5, &tLocal13);
        }
        sub_0000000142C9AAD0((Object_142C9AAD0_2*)(&pLocal12));
        sub_000000014033AAB0(&tLocal11);
    }
    void* pLocal16 = &pArg1->n1CDE0;
    void* pLocal17 = sub_0000000141024AF0((Object_141024AF0*)pArg1);
    ShadowRenderPasses::Update(pLocal16, pLocal3, sub_0000000142F03E60((RenderGraph*)pLocal17, 0, 1), pLocal2, pLocal4, &tLocal5);
    if (pArg1->n1383BD)
    {
#line 5082 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_0000000142CEBC40(&pArg1->n1383F8), "m_shadowCullJobs.empty()", "New shadow cull jobs were started before previous batch finished!");
        Object_142B7B5C0_10 tLocal18;
        sub_0000000142FF1720((Object_142FF1720*)(&tLocal18), (Object_142FF1720*)sub_0000000142CC69F0(&pArg1->n1CDE0));
        sub_0000000142BD2E60(pLocal2, &pArg1->n1383F8, &tLocal18);
    }
    else
    {
        sub_0000000142C0F360(pLocal2);
    }
    float fLocal19 = sub_00000001419EA920();
    if (pArg1->f1393D4 > 0.0f)
    {
        fLocal19 = pArg1->f1393D4;
    }
    void* pLocal20 = sub_00000001413AF190();
    unsigned char nLocal21 = pArg1->n8F0E;
    RunUpdateJobs((PopcornManager*)pLocal20, fLocal19, nLocal21);
    if (pArg1->n1393E0 == 18)
    {
        Object_142B7B5C0_11 tLocal23;
        void* pLocal22 = sub_0000000142C7B1A0(pLocal2, &tLocal23, g_00000001479BCF8D);
        sub_0000000142C289D0((Object_142C289D0*)pLocal22, (void*)sub_0000000142B9B590);
    }
    Object_142B7B5C0_12 tLocal24;
    tracy::ZoneScoped(&tLocal24, g_00000001479BE6E0, 1);
    if (pArg1->n13845B)
    {
        Object_142B7B5C0_14 tLocal28 = {};
        Object_142B7B5C0_13 tLocal26;
        void* pLocal25 = sub_0000000142C7A730(pLocal2, &tLocal26, g_0000000145E6ABAA);
        unsigned char nLocal27 = tLocal28.n00;
        sub_0000000142C29110(pLocal25, nLocal27);
        Object_142B7B5C0_16 tLocal31 = {};
        Object_142B7B5C0_17 tLocal33 = {};
        Object_142B7B5C0_15 tLocal30;
        void* pLocal29 = sub_0000000142C7A7B0(pLocal2, &tLocal30, tLocal31.n00);
        unsigned char nLocal32 = tLocal33.n00;
        sub_0000000142C298A0(pLocal29, nLocal32);
    }
    if (pArg1->n138457)
    {
        Object_142B7B5C0_19 tLocal36 = {};
        Object_142B7B5C0_20 tLocal38 = {};
        Object_142B7B5C0_18 tLocal35;
        void* pLocal34 = sub_0000000142C7A6C0(pLocal2, &tLocal35, tLocal36.n00);
        unsigned char nLocal37 = tLocal38.n00;
        sub_0000000142C29BA0(pLocal34, nLocal37);
    }
    if (pArg1->n138458)
    {
        Object_142B7B5C0_22 tLocal41 = {};
        Object_142B7B5C0_23 tLocal43 = {};
        Object_142B7B5C0_21 tLocal40;
        void* pLocal39 = sub_0000000142C7A6C0(pLocal2, &tLocal40, tLocal41.n00);
        unsigned char nLocal42 = tLocal43.n00;
        sub_0000000142C29D80(pLocal39, nLocal42);
    }
    if (pArg1->n138459)
    {
        Object_142B7B5C0_25 tLocal46 = {};
        Object_142B7B5C0_26 tLocal48 = {};
        Object_142B7B5C0_24 tLocal45;
        void* pLocal44 = sub_0000000142C7A6C0(pLocal2, &tLocal45, tLocal46.n00);
        unsigned char nLocal47 = tLocal48.n00;
        sub_0000000142C29CE0(pLocal44, nLocal47);
    }
    if (pArg1->n13845A)
    {
        Object_142B7B5C0_28 tLocal52 = {};
        Object_142B7B5C0_27 tLocal50;
        void* pLocal49 = sub_0000000142C7B1A0(pLocal2, &tLocal50, g_00000001479BCF8D);
        unsigned char nLocal51 = tLocal52.n00;
        sub_0000000142C2A060((Object_142C2A060*)pLocal49, nLocal51);
    }
    sub_000000014033AAB0(&tLocal24);
    sub_0000000143072CD0((Object_143072CD0_3*)sub_0000000142B14D90(&pArg1->n138040));
    sub_0000000142F22AA0((Object_142F22AA0*)pArg1, (Object_142F22AA0_1*)pLocal3);
    pArg1->n1393E8 = g_000000014AFCBF90;
    sub_0000000142C9CBC0(&tLocal5);
    sub_000000014033AAB0(&tLocal1);
}
}
