// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C99E50;
struct Object_143105C90_1;
struct Object_143105C90_2;
struct Object_1431051F0;
struct Object_1431051F0_1;
struct Object_1431051F0_2;
struct Object_1431051F0_3;
struct Object_1431051F0_2;
struct Object_1431051F0_2;
struct Object_1431051F0_6;
struct Object_1431051F0_2;
struct Object_1431051F0_2;
struct Object_1431051F0_2;
struct Object_1431051F0_2;
struct Object_1431051F0_11;
struct Object_1431051F0_12;
struct Object_1431051F0_2;
struct Object_1431051F0_2;
struct Object_1431051F0_15;
struct Object_1431051F0_2;
struct Object_1431051F0_2;
struct Object_1431051F0_2;
struct Object_1431051F0_2;
struct Object_1431051F0_20;
struct Object_1431051F0_21;
struct Object_1431051F0_22;
struct Object_1431051F0_23;
struct Object_1431051F0_24;
struct Object_1431051F0_25;
struct Object_1431051F0_25
{
    long long _unk0x00[1];
};
struct Object_1431051F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    Object_1431051F0_25 a40[8];
    void* p80;                          // 0x80
    Object_1431051F0_1* p88;            // 0x88
};
struct Object_1431051F0_1
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_1431051F0_2
{
    void* _unk0x00[2];
};
struct Object_1431051F0_3
{
    void* _unk0x00[2];
};
struct Object_1431051F0_6
{
    void* _unk0x00[2];
};
struct Object_1431051F0_11
{
    void* _unk0x00[2];
};
struct Object_1431051F0_12
{
    void* _unk0x00[2];
};
struct Object_1431051F0_15
{
    void* _unk0x00[2];
};
struct Object_1431051F0_20
{
    void* _unk0x00[2];
};
struct Object_1431051F0_21
{
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    char _unk0x62[0xE];
    int n70;                            // 0x70
    unsigned char a74[60];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct Object_1431051F0_22
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Object_1431051F0_23
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_1431051F0_24
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1431051F0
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
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142E77510();   // 0x0000000142E77510
void* sub_0000000142EF3640(void*);   // 0x0000000142EF3640
void sub_0000000143105C50(void*, void*, void*);   // 0x0000000143105C50
void sub_0000000143105C90(Object_143105C90_2*, Object_143105C90_1*);   // 0x0000000143105C90

// 0x00000001431051F0
void sub_00000001431051F0(Object_1431051F0* pArg1, Object_1431051F0_24* pArg2, Object_1431051F0_22* pArg3, void* pArg4, Object_1431051F0_23* pArg5, void* pArg6)
{
    pArg1->p08 = pArg4;
    pArg1->p80 = pArg5;
    pArg1->p88 = (Object_1431051F0_1*)pArg6;
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\color_mips_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142EF3640(&pArg1->p88->n1A8) == (void*)8, "m_target->m_mips.size() == DownsampleCount");
    sub_0000000143105C50(pArg1, pArg2, pArg1->p80);
    void* pLocal1 = sub_0000000142B63A00();
    Object_1431051F0_3 tLocal2;
    Object_1431051F0_2 tLocal3;
    tLocal3 = *(Object_1431051F0_2*)sub_0000000142B6D9E0(&tLocal2);
    Object_1431051F0_2 tLocal4;
    tLocal4 = tLocal3;
    Object_1431051F0_2 tLocal6;
    Object_1431051F0_6 tLocal5;
    tLocal6 = *(Object_1431051F0_2*)sub_0000000142B6D9E0(&tLocal5);
    Object_1431051F0_2 tLocal7;
    tLocal7 = tLocal6;
    Object_1431051F0_2 tLocal8;
    tLocal8 = tLocal4;
    Object_1431051F0_2 tLocal9;
    tLocal9 = tLocal7;
    Object_1431051F0_11 tLocal10;
    sub_0000000142B6ECA0(&pArg1->n10, ShaderManager::LoadShader(pLocal1, &tLocal10, (void*)"fullscreen_v", &tLocal9, (void*)"color_copy_p", &tLocal8, 0, 0));
    ((SharedRef_1407E4300*)(&tLocal10))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal11 = sub_0000000142B63A00();
    Object_1431051F0_2 tLocal13;
    Object_1431051F0_12 tLocal12;
    tLocal13 = *(Object_1431051F0_2*)sub_0000000142B6D9E0(&tLocal12);
    Object_1431051F0_2 tLocal14;
    tLocal14 = tLocal13;
    Object_1431051F0_15 tLocal15;
    Object_1431051F0_2 tLocal16;
    tLocal16 = *(Object_1431051F0_2*)sub_0000000142B6D9E0(&tLocal15);
    Object_1431051F0_2 tLocal17;
    tLocal17 = tLocal16;
    Object_1431051F0_2 tLocal18;
    tLocal18 = tLocal14;
    Object_1431051F0_2 tLocal19;
    tLocal19 = tLocal17;
    Object_1431051F0_20 tLocal20;
    sub_0000000142B6ECA0(&pArg1->n20, ShaderManager::LoadShader(pLocal11, &tLocal20, (void*)"fullscreen_v", &tLocal19, (void*)"color_downsample_p", &tLocal18, 0, 0));
    ((SharedRef_1407E4300*)(&tLocal20))->SharedRef_1407E4300::~SharedRef_1407E4300();
    Object_1431051F0_21 tLocal21;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal21));
    tLocal21.p00 = pArg3->pBE0;
    tLocal21.nB0 = 1;
    tLocal21.pB8 = sub_0000000142E77510();
    tLocal21.nC0 = 3;
    tLocal21.n70 = 1;
    tLocal21.a74[0] = pArg5->n1E4;
    tLocal21.n61 = 0;
    tLocal21.n60 = 0;
    sub_000000014101EE10((char*)&tLocal21 + 128, (void*)"Color Downsample Pipeline");
    void* pLocal22 = sub_0000000142B78350();
    void* pLocal23 = sub_0000000142B76010(&pArg1->n10);
    void* pLocal24;
    sub_0000000142CA1670(&pArg1->n30, Renderer::CreateRenderPipeline(pLocal22, &pLocal24, &tLocal21, pLocal23));
    sub_0000000142B6E870(&pLocal24);
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\color_mips_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n30), "m_copyPipeline");
    void* pLocal25 = sub_0000000142B78350();
    void* pLocal26 = sub_0000000142B76010(&pArg1->n20);
    void* pLocal27;
    sub_0000000142CA1670(&pArg1->n38, Renderer::CreateRenderPipeline(pLocal25, &pLocal27, &tLocal21, pLocal26));
    sub_0000000142B6E870(&pLocal27);
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\color_mips_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n38), "m_downsamplePipeline");
    unsigned int nLocal28 = 0;
    for (; nLocal28 < 8; ++nLocal28)
    {
        void* pLocal29;
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\color_mips_pass.cpp"
        D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_1431051F0*)pArg2->p10)->vf29(&pLocal29, &pArg3->n260, &pArg1->a40[nLocal28])) || false), "false");
    }
    sub_0000000143105C90((Object_143105C90_2*)pArg1, (Object_143105C90_1*)pArg2);
}
