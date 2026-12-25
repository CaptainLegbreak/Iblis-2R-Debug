// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141024AF0;
struct Object_142DA1170;
struct Object_142DA1170_1;
struct Object_142DA1170_2;
struct PopcornManager;
struct Object_142DA1170_2
{
    void* _unk0x00[2];
};
struct Object_142DA1170_1
{
    void* _unk0x00[2];
};
struct Object_142DA1170
{
    void* _unk0x00[2];
};
struct PopcornManager
{
    void StartStopInstances(float);   // 0x0000000142DA0C00
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x47];
    float f60;                              // 0x60
    unsigned char n64;                      // 0x64
};
struct Object_141024AF0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000147A86730[];   // 0x0000000147A86730
extern char g_0000000147A86780[];   // 0x0000000147A86780
extern char g_000000014B01CA80[];   // 0x000000014B01CA80
extern char g_000000014B01D1A8[];   // 0x000000014B01D1A8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014060B0C0(void*, void*);   // 0x000000014060B0C0
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
void sub_0000000141A371F0(void*);   // 0x0000000141A371F0
void sub_0000000141C9AB80(void*, float);   // 0x0000000141C9AB80
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142C92670(void*, void*);   // 0x0000000142C92670
void sub_0000000142DA0A50(void*);   // 0x0000000142DA0A50
void WaitForUpdateJobs(void*);   // 0x0000000142DA1530
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
void* sub_0000000142E6D830(void*);   // 0x0000000142E6D830
void sub_0000000142E6D870(void*, int, int);   // 0x0000000142E6D870
void* sub_0000000142F040B0(void*, void*);   // 0x0000000142F040B0
void sub_00000001430ADE10(void*);   // 0x00000001430ADE10

// 0x0000000142DA1170
void StartUpdate(PopcornManager* pArg1, float fArg2, unsigned char nArg3)
{
    Object_142DA1170 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147A86730, 1);
    sub_0000000142DA0A50(pArg1);
    if (pArg1->n64)
        WaitForUpdateJobs(pArg1);
#line 1862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(!pArg1->n64, "!m_awaitingUpdateJobs");
    pArg1->n64 = 1;
    float fLocal2 = 0.25f;
    fArg2 = *(float*)sub_000000014060B0C0(&fArg2, &fLocal2);
    pArg1->f60 = fArg2;
    if (!nArg3)
    {
        void* pLocal3 = sub_0000000141024AF0((Object_141024AF0*)GetInstance());
        Object_142DA1170_1 tLocal4;
        sub_0000000142C92670(&tLocal4, (void*)"Popcorn Simulation");
        sub_00000001430ADE10(sub_0000000142F040B0(pLocal3, &tLocal4));
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    pArg1->StartStopInstances(fArg2);
    sub_0000000142E6D870(g_000000014B01CA80, (int)sub_0000000142E6D830(&pArg1->n18), 5);
    sub_0000000141A371F0(g_000000014B01D1A8);
    Object_142DA1170_2 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000147A86780, 1);
    void* pLocal6 = sub_0000000142DE8E90(&pArg1->n08);
    float fLocal7 = pArg1->f60;
    sub_0000000141C9AB80(pLocal6, fLocal7);
    sub_000000014033AAB0(&tLocal5);
    if (pArg1->f60 == 0.0f)
        sub_0000000142DA0A50(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
