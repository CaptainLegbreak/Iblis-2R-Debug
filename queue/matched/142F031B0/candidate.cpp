// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000142F08310(D2AssertSite*, const char*, ...);   // 0x0000000142F08310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142F08310(&site, message); }() && (__debugbreak(), 0))))

struct Object_142F031B0;
struct Object_142F031B0_1;
struct Object_142F031B0_2;
struct Object_142F031B0_3;
struct RenderGraph;
struct Object_142F031B0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_142F031B0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142F031B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142F031B0
{
    void* _unk0x00[2];
};
struct RenderGraph
{
    void StartReadyCPUTasks();   // 0x0000000142F04180
    char _unk0x00[0x5824];
    unsigned char n5824;                    // 0x5824
    char _unk0x5825[0x3];
    unsigned char n5828;                    // 0x5828
    char _unk0x5829[0x737];
    void* p5F60;                            // 0x5F60
    unsigned char n5F68;                    // 0x5F68
    char _unk0x5F69[0x7];
    unsigned char n5F70;                    // 0x5F70
    char _unk0x5F71[0x1F];
    unsigned char n5F90;                    // 0x5F90
    char _unk0x5F91[0x1F];
    unsigned char n5FB0;                    // 0x5FB0
};

extern char g_0000000147B11BB0[];   // 0x0000000147B11BB0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140BA06B0(void*, void*, int);   // 0x0000000140BA06B0
void* sub_0000000142F0C210(void*, void*, void*, unsigned char);   // 0x0000000142F0C210
void* sub_0000000142F0C280(void*, void*, void*, unsigned char);   // 0x0000000142F0C280
void* sub_0000000142F0C2F0(void*, void*, void*, unsigned char);   // 0x0000000142F0C2F0
int sub_0000000142F11250(void*);   // 0x0000000142F11250
void* sub_0000000142F13C60(void*);   // 0x0000000142F13C60
void* sub_0000000142F13C90(void*);   // 0x0000000142F13C90
void* sub_0000000142F13CC0(void*);   // 0x0000000142F13CC0
void* sub_0000000142F14440(void*);   // 0x0000000142F14440
void* sub_0000000142F14470(void*);   // 0x0000000142F14470
void* sub_0000000142F144A0(void*);   // 0x0000000142F144A0

// 0x0000000142F031B0
void BeginFrameWork(RenderGraph* pArg1, void* pArg2)
{
    Object_142F031B0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147B11BB0, 1);
#line 414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n5F68, "!m_graphExecuting", "Cannot begin a new RenderGraph frame while the previous one is still executing! Call WaitForFrameWork first.");
    pArg1->n5F68 = 1;
    pArg1->p5F60 = pArg2;
    Object_142F031B0_1 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000142F144A0(&pArg1->n5F70);
    void* pLocal6 = sub_0000000142F13CC0(&pArg1->n5F70);
    unsigned char nLocal7;
    sub_0000000142F0C2F0(&nLocal7, pLocal6, pLocal5, nLocal4);
    Object_142F031B0_2 tLocal8 = {};
    unsigned char nLocal9 = tLocal8.n00;
    unsigned char nLocal10 = nLocal9;
    void* pLocal11 = sub_0000000142F14440(&pArg1->n5F90);
    void* pLocal12 = sub_0000000142F13C60(&pArg1->n5F90);
    unsigned char nLocal13;
    sub_0000000142F0C210(&nLocal13, pLocal12, pLocal11, nLocal10);
    Object_142F031B0_3 tLocal14 = {};
    unsigned char nLocal15 = tLocal14.n00;
    unsigned char nLocal16 = nLocal15;
    void* pLocal17 = sub_0000000142F14470(&pArg1->n5FB0);
    void* pLocal18 = sub_0000000142F13C90(&pArg1->n5FB0);
    unsigned char nLocal19;
    sub_0000000142F0C280(&nLocal19, pLocal18, pLocal17, nLocal16);
    int nLocal20 = sub_0000000142F11250(pArg1);
    sub_0000000140BA06B0(&pArg1->n5824, &nLocal20, 0);
    int nLocal21 = 0;
    sub_0000000140BA06B0(&pArg1->n5828, &nLocal21, 0);
    pArg1->StartReadyCPUTasks();
    sub_000000014033AAB0(&tLocal1);
}
