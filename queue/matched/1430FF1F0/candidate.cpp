// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C99E50;
struct Object_142E77330;
struct ShaderManager;
struct Object_1430FF1F0;
struct Object_1430FF1F0_1;
struct Object_1430FF1F0_2;
struct Object_1430FF1F0_3;
struct Object_1430FF1F0_4;
struct Object_1430FF1F0_5;
struct Object_1430FF1F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x60F];
    unsigned char n638;                 // 0x638
    char _unk0x639[0x7];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x7];
    void* p648;                         // 0x648
    void* p650;                         // 0x650
    void* p658;                         // 0x658
    void* p660;                         // 0x660
    void* p668;                         // 0x668
    void* p670;                         // 0x670
    void* p678;                         // 0x678
};
struct Object_1430FF1F0_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    void* p30;                          // 0x30
    void* _unk0x38[11];
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[7];
    int nE0;                            // 0xE0
    int _unk0xE4;
    void* pE8;                          // 0xE8
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[7];
};
struct Object_1430FF1F0_2
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Object_1430FF1F0_3
{
    long long _unk0x00[2];
};
struct Object_1430FF1F0_4
{
    long long _unk0x00[2];
};
struct Object_1430FF1F0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1430FF1F0
{
    virtual void* vf0(void*);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, int);
};
struct Interface_1430FF1F0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void* vf29(void*, void*, void*);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
bool sub_0000000142B6F6B0(void*);   // 0x0000000142B6F6B0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void* CreateRenderPipeline(void*, void*, void*, void*);   // 0x0000000142B810B0
}
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142E77330(Object_142E77330*);   // 0x0000000142E77330
void* sub_0000000142E77510();   // 0x0000000142E77510

// 0x00000001430FF1F0
void sub_00000001430FF1F0(Object_1430FF1F0* pArg1, Object_1430FF1F0_5* pArg2, Object_1430FF1F0_2* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    pArg1->p648 = pArg4;
    pArg1->p650 = pArg5;
    pArg1->p658 = pArg6;
    pArg1->p660 = pArg8;
    pArg1->p668 = pArg7;
    pArg1->p670 = pArg9;
    pArg1->p678 = pArg10;
    void* pLocal1 = sub_0000000142B63A00();
    Object_1430FF1F0_1 tLocal2;
    sub_0000000142B6ECA0(&pArg1->n08, sub_0000000142B72160((ShaderManager*)pLocal1, &tLocal2.n08, (void*)"transparent_resolve", (void*)"transparent_resolve"));
    ((SharedRef_1407E4300*)(&tLocal2.n08))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal3 = sub_0000000142B63A00();
    sub_0000000142B6ECA0(&pArg1->n28, sub_0000000142B72160((ShaderManager*)pLocal3, &tLocal2.n18, (void*)"additive_tonemap", (void*)"additive_tonemap"));
    ((SharedRef_1407E4300*)(&tLocal2.n18))->SharedRef_1407E4300::~SharedRef_1407E4300();
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal2.p30));
    tLocal2.p30 = pArg3->pBE0;
    tLocal2.nE0 = 1;
    tLocal2.pE8 = sub_0000000142E77510();
    tLocal2.nF0 = 3;
    Object_1430FF1F0_4 tLocal4;
    *(Object_1430FF1F0_3*)(&tLocal2.nA0) = *(Object_1430FF1F0_3*)((Interface_1430FF1F0*)pArg1)->vf0(&tLocal4);
    tLocal2.n90 = 0;
    tLocal2.n91 = 0;
    sub_0000000142E77330((Object_142E77330*)((char*)&tLocal2 + 148));
    sub_000000014101EE10((char*)&tLocal2 + 176, (void*)"Transparent Resolve Pass Pipeline");
    void* pLocal5 = sub_0000000142B78350();
    void* pLocal6 = sub_0000000142B76010(&pArg1->n08);
    void* pLocal7;
    sub_0000000142CA1670(&pArg1->n638, Renderer::CreateRenderPipeline(pLocal5, &pLocal7, &tLocal2.p30, pLocal6));
    sub_0000000142B6E870(&pLocal7);
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\transparent_resolve_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n638), "m_pipeline");
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\transparent_resolve_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_1430FF1F0_1*)pArg2->p10)->vf29(&tLocal2, &pArg3->n260, &pArg1->n640)) || false), "false");
    ((Interface_1430FF1F0*)pArg1)->vf4(pArg2, pArg3, 0);
}
