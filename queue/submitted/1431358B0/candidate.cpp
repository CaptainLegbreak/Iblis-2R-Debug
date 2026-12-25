// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C94E70;
struct Object_142C99E50;
struct Object_1431358B0;
struct Object_1431358B0_1;
struct Object_1431358B0_2;
struct Object_1431358B0_3;
struct Object_1431358B0_4;
struct Object_1431358B0_5;
struct Object_1431358B0_6;
struct Object_1431358B0_7;
struct Object_1431358B0_8;
struct Object_1431358B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x58];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    char _unk0x122[0xE];
    int n130;                           // 0x130
    unsigned char a134[60];
    int n170;                           // 0x170
    char _unk0x174[0x4];
    void* p178;                         // 0x178
    unsigned char n180;                 // 0x180
    char _unk0x181[0x3F];
};
struct Object_1431358B0_1
{
    long long _unk0x00[2];
};
struct Object_1431358B0_3
{
    long long _unk0x00[2];
};
struct Object_1431358B0_6
{
    long long _unk0x00[1];
};
struct Object_1431358B0_8
{
    long long _unk0x00[1];
};
struct Object_1431358B0_2
{
    char _unk0x00[0x28];
    Object_1431358B0_3 a28[4];
    Object_1431358B0_6 a68[5];
    Object_1431358B0_8 a90[244];
    Object_1431358B0_5* p830;           // 0x830
};
struct Object_1431358B0_4
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Object_1431358B0_5
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_1431358B0_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1431358B0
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
namespace ShaderManager { 
void* LoadShader(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142B63F90
}
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
bool sub_0000000142B6F6B0(void*);   // 0x0000000142B6F6B0
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void* CreateRenderPipeline(void*, void*, void*, void*);   // 0x0000000142B810B0
}
void* sub_0000000142C86D20(void*, void*, void*);   // 0x0000000142C86D20
void* sub_0000000142C94E70(Object_142C94E70*, int, int);   // 0x0000000142C94E70
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142E77510();   // 0x0000000142E77510

// 0x00000001431358B0
void sub_00000001431358B0(Object_1431358B0_2* pArg1, Object_1431358B0_7* pArg2, Object_1431358B0_4* pArg3)
{
    int nLocal1 = 0;
    Object_1431358B0 tLocal3;
    for (; (unsigned int)nLocal1 < 3; ++nLocal1)
    {
        void* pLocal2 = sub_0000000142B63A00();
        sub_0000000142C94E70((Object_142C94E70*)(&tLocal3.n80), 46, nLocal1);
        *(Object_1431358B0_1*)(&tLocal3.n08) = *(Object_1431358B0_1*)sub_0000000142C86D20(&tLocal3.nA0, &tLocal3.n80, (char*)(&tLocal3.n80) + 24);
        *(Object_1431358B0_1*)(&tLocal3.n28) = *(Object_1431358B0_1*)(&tLocal3.n08);
        *(Object_1431358B0_1*)(&tLocal3.n18) = *(Object_1431358B0_1*)sub_0000000142B6D9E0(&tLocal3.nB0);
        *(Object_1431358B0_1*)(&tLocal3.n38) = *(Object_1431358B0_1*)(&tLocal3.n18);
        *(Object_1431358B0_1*)(&tLocal3.n50) = *(Object_1431358B0_1*)(&tLocal3.n28);
        *(Object_1431358B0_1*)(&tLocal3.n60) = *(Object_1431358B0_1*)(&tLocal3.n38);
        sub_0000000142B6ECA0(&pArg1->a28[nLocal1], ShaderManager::LoadShader(pLocal2, &tLocal3.n70, (void*)"fullscreen_v", &tLocal3.n60, (void*)"smaa_resolve_p", &tLocal3.n50, 0, 0));
        ((SharedRef_1407E4300*)(&tLocal3.n70))->SharedRef_1407E4300::~SharedRef_1407E4300();
        sub_0000000142C99E50((Object_142C99E50*)(&tLocal3.pC0));
        tLocal3.pC0 = pArg3->pBE0;
        tLocal3.n170 = 1;
        tLocal3.p178 = sub_0000000142E77510();
        tLocal3.n180 = 3;
        tLocal3.n130 = 2;
        tLocal3.a134[0] = pArg1->p830->n1E4;
        tLocal3.a134[1] = 1;
        tLocal3.n121 = 0;
        tLocal3.n120 = 0;
        sub_000000014101EE10((char*)&tLocal3 + 320, (void*)"SMAA - Resolve Pass Pipeline");
        void* pLocal4 = sub_0000000142B78350();
        void* pLocal5 = sub_0000000142B76010(&pArg1->a28[nLocal1]);
        void* pLocal6;
        sub_0000000142CA1670(&pArg1->a68[nLocal1], Renderer::CreateRenderPipeline(pLocal4, &pLocal6, &tLocal3.pC0, pLocal5));
        sub_0000000142B6E870(&pLocal6);
#line 591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\smaa.cpp"
        D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->a68[nLocal1]), "m_pipelineResolve[i]");
    }
    int nLocal7 = 0;
    for (; (unsigned int)nLocal7 < 4; ++nLocal7)
    {
#line 599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\smaa.cpp"
        D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_1431358B0*)pArg2->p10)->vf29(&tLocal3, &pArg3->n260, &pArg1->a90[nLocal7])) || false), "false");
    }
}
