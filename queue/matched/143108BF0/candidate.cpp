// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
#include <initializer_list>
struct D2AssertSite;
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Result_14101F7F0
{
    Result_14101F7F0(const Result_14101F7F0&);
    int n00;
    int n04;
};
bool sub_000000014101F7F0(const Result_14101F7F0&);   // 0x000000014101F7F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Interface_143108BF0
{
    virtual void vf0();
    virtual void vf1();
    virtual Result_14101F7F0 vf2(void*, unsigned char, void**);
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
    virtual void* vf13(void*, int, int);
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual Result_14101F7F0 vf119(void*, void*);
};
struct Shader_1407E4300
{
    Shader_1407E4300(const Shader_1407E4300&);   // 0x0000000142B6DD10
    ~Shader_1407E4300();   // 0x0000000142B6E9B0
    Shader_1407E4300& operator=(Shader_1407E4300&&);   // 0x0000000142B6ECA0
    void* sub_0000000142B76010();   // 0x0000000142B76010
    void* p00;
    void* p08;
};
struct ShaderManager
{
    Shader_1407E4300 sub_0000000142B72160(const char*, const char*);   // 0x0000000142B72160
};
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Element_1430329E0
{
    int n00;
    unsigned char n04;
    int n08;
    void* n10;
    int n18;
};
int sub_00000001430329E0(const Element_1430329E0 (&)[2]);   // 0x00000001430329E0
struct LayoutDesc_14101DA30
{
    LayoutDesc_14101DA30();   // 0x000000014101DA30
    int n00;
    unsigned char n04;
    int n08;
    const Element_1430329E0* p10;
};
struct Buffer_14327C100
{
    void sub_000000014327C100(Interface_143108BF0*, int, unsigned int);   // 0x000000014327C100
    char _unk0x00[0x68];
};
struct Writer_14327C770
{
    void sub_000000014327C770(Buffer_14327C100*);   // 0x000000014327C770
    char _unk0x00[0x10];
};
struct Name_14101EE10
{
    Name_14101EE10& operator=(const char*);   // 0x000000014101EE10
    const char* p00;
};
struct Depth_142C99D20
{
    Depth_142C99D20();   // 0x0000000142C99D20
    unsigned char n00;
    unsigned char n01;
    unsigned char n02;
    unsigned char n03;
};
struct Blend_143108BF0
{
    unsigned char n00;
    unsigned char n01;
    unsigned char n02;
    unsigned char n03;
    unsigned char n04;
    unsigned char n05;
    unsigned char n06;
    unsigned char n07;
};
struct Color_143108BF0
{
    float a00[4];
};
struct Part_142C99E50
{
    void* p00;                          // 0x00
    unsigned char n08;
    unsigned char n09;
#pragma pack(push, 1)
    Blend_143108BF0 a0A[8];             // 0x0A
#pragma pack(pop)
    char _unk0x4A[0x60 - 0x4A];
    Depth_142C99D20 t60;                // 0x60
    char _unk0x64[0xC];
    Color_143108BF0 t70;                // 0x70
};
struct Info_142C99E50 : Name_14101EE10
{
    char _unk0x08[0x28];
    int n30;                            // 0xB0
    void* p38;                          // 0xB8
    unsigned char n40;                  // 0xC0
    char _unk0x41[0x3F];
};
struct Desc_142C99E50 : Part_142C99E50, Info_142C99E50
{
    Desc_142C99E50();   // 0x0000000142C99E50
    void sub_00000001430E0560(void*, void*);   // 0x00000001430E0560
};
struct Pipeline_142CA1670
{
    ~Pipeline_142CA1670();   // 0x0000000142B6E870
    Pipeline_142CA1670& operator=(Pipeline_142CA1670&&);   // 0x0000000142CA1670
    bool sub_0000000142B6F6B0();   // 0x0000000142B6F6B0
    void* p00;
};
struct Renderer_142B78350
{
    Pipeline_142CA1670 CreateRenderPipeline(Desc_142C99E50*, void*);   // 0x0000000142B810B0
    void* sub_0000000142CC30F0();   // 0x0000000142CC30F0
};
Renderer_142B78350* sub_0000000142B78350();   // 0x0000000142B78350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct BufferDesc_14101C9F0
{
    BufferDesc_14101C9F0();   // 0x000000014101C9F0
    unsigned char n00;
    int n04;
    int n08;
    int n0C;
    int n10;
    Name_14101EE10 m18;
};
struct Tag_140947140
{
    Tag_140947140(const char*, const char*);   // 0x0000000140947140
    ~Tag_140947140();   // 0x0000000140948F80
    unsigned char n00;
};
struct Vector_142EBF990
{
    void sub_0000000142EBF990(unsigned long long);   // 0x0000000142EBF990
    char _unk0x00[0x30];
};
struct Lambda_14310D380
{
    void* p00;
};
Lambda_14310D380& sub_000000014310D380(Lambda_14310D380*, void*);   // 0x000000014310D380
struct Lambda_14310D460
{
    void* p00;
};
Lambda_14310D460& sub_000000014310D460(Lambda_14310D460*, void*);   // 0x000000014310D460
struct Function_14310BC90
{
    Function_14310BC90(Lambda_14310D380);   // 0x000000014310BC90
    ~Function_14310BC90();   // 0x0000000142C9C970
    void* p00;
    char a08[32];
};
struct Function_14310BDA0
{
    Function_14310BDA0(Lambda_14310D460);   // 0x000000014310BDA0
    ~Function_14310BDA0();   // 0x0000000142C9C940
    void* p00;
    char a08[32];
};
typedef std::initializer_list<void*> Views;
struct Pass_1430DFE60
{
    Pass_1430DFE60* sub_00000001430DFE60(Desc_142C99E50*, Shader_1407E4300);   // 0x00000001430DFE60
    Pass_1430DFE60* sub_00000001430DF820(Interface_143108BF0*, int, void*, Views);   // 0x00000001430DF820
    Pass_1430DFE60* sub_00000001430E0240(const Function_14310BC90&);   // 0x00000001430E0240
    Pass_1430DFE60* sub_00000001430E02B0(const Function_14310BDA0&);   // 0x00000001430E02B0
};
struct PassPtr_14310D080
{
    ~PassPtr_14310D080();   // 0x0000000142C9D520
    PassPtr_14310D080& operator=(PassPtr_14310D080&&);   // 0x0000000142CA1A40
    Pass_1430DFE60* sub_0000000142CA8E20();   // 0x0000000142CA8E20
    void* p00;
};
PassPtr_14310D080 sub_000000014310D080(const char*, void*, void* const&);   // 0x000000014310D080
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct RootSignature_143108BF0
{
    void* sub_0000000142CC2F00();   // 0x0000000142CC2F00
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Context_143108BF0
{
    char _unk0x00[0x10];
    Interface_143108BF0* p10;           // 0x10
};
struct DebugGeometryPass
{
    virtual Color_143108BF0 vf0();
    void* p08;                          // 0x08
    Writer_14327C770 t10;               // 0x10
    Buffer_14327C100 t20;               // 0x20
    Shader_1407E4300 t88;               // 0x88
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    Pipeline_142CA1670 m_pipelineDebugGeometry;   // 0xC8
    Pipeline_142CA1670 m_pipelineDisableDepth;    // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    char _unk0xF8[0x18];
    Vector_142EBF990 t110;              // 0x110
    PassPtr_14310D080 t140;             // 0x140
    int n148;                           // 0x148
    Shader_1407E4300 t150;              // 0x150
};

// 0x0000000143108BF0
void sub_0000000143108BF0(DebugGeometryPass* pArg1, Context_143108BF0* pArg2, RootSignature_143108BF0* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    pArg1->pD8 = pArg4;
    pArg1->pE0 = pArg5;
    pArg1->pE8 = pArg6;
    pArg1->pF0 = pArg7;
    pArg1->n148 = -1;
    pArg1->t88 = sub_0000000142B63A00()->sub_0000000142B72160("simple", "simple");
    pArg1->t150 = sub_0000000142B63A00()->sub_0000000142B72160("fullscreen_v", "debug_p");
    Element_1430329E0 aElements[] =
    {
        { 0, 53, 0, 0, 0 },
        { 1, 53, 12, 0, 0 }
    };
    LayoutDesc_14101DA30 tLayout;
    tLayout.n00 = 24;
    tLayout.n04 = 0;
    tLayout.n08 = sub_00000001430329E0(aElements);
    tLayout.p10 = aElements;
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug_geometry_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0(pArg2->p10->vf119(&tLayout, &pArg1->p08)) || false), "false");
    pArg1->t20.sub_000000014327C100(pArg2->p10, 0x100000, 3);
    pArg1->t10.sub_000000014327C770(&pArg1->t20);
    Depth_142C99D20 tDepth;
    tDepth.n02 = 4;
    tDepth.n00 = 1;
    tDepth.n01 = 0;
    Desc_142C99E50 tDesc;
    tDesc.Part_142C99E50::p00 = pArg3->pBE0;
    tDesc.n30 = 1;
    tDesc.p38 = &pArg1->p08;
    tDesc.n40 = 1;
    tDesc.t70 = pArg1->vf0();
    tDesc.t60 = tDepth;
    (Name_14101EE10&)tDesc = "Debug Geometry Pipeline";
    pArg1->m_pipelineDebugGeometry = sub_0000000142B78350()->CreateRenderPipeline(&tDesc, pArg1->t88.sub_0000000142B76010());
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug_geometry_pass.cpp"
    D2_ASSERT_TEXT(pArg1->m_pipelineDebugGeometry.sub_0000000142B6F6B0(), "m_pipelineDebugGeometry");
    tDesc.t60.n00 = 0;
    (Name_14101EE10&)tDesc = "Comparator Pipeline";
    pArg1->m_pipelineDisableDepth = sub_0000000142B78350()->CreateRenderPipeline(&tDesc, pArg1->t88.sub_0000000142B76010());
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug_geometry_pass.cpp"
    D2_ASSERT_TEXT(pArg1->m_pipelineDisableDepth.sub_0000000142B6F6B0(), "m_pipelineDisableDepth");
    BufferDesc_14101C9F0 tBuffer1;
    tBuffer1.m18 = "DebugGeometry";
    tBuffer1.n0C = 0x2800000;
    tBuffer1.n00 = 0;
    tBuffer1.n04 = 2;
    pArg2->p10->vf2(&tBuffer1, 9, &pArg1->p98);
    pArg1->pA0 = pArg2->p10->vf13(pArg1->p98, 0, 0);
    {
        Tag_140947140 tTag("Debug Geometry Buffer", "Renderer");
        pArg1->t110.sub_0000000142EBF990(1747626);
    }
    BufferDesc_14101C9F0 tBuffer2;
    tBuffer2.m18 = "Comparator";
    tBuffer2.n0C = 48;
    tBuffer2.n00 = 0;
    tBuffer2.n04 = 2;
    pArg2->p10->vf2(&tBuffer2, 9, &pArg1->pA8);
    pArg1->pB0 = pArg2->p10->vf13(pArg1->pA8, 0, 0);
    BufferDesc_14101C9F0 tBuffer3;
    tBuffer3.m18 = "DebugGeometryDisableDepth";
    tBuffer3.n0C = 0x2800000;
    tBuffer3.n00 = 0;
    tBuffer3.n04 = 2;
    pArg2->p10->vf2(&tBuffer3, 9, &pArg1->pB8);
    pArg1->pC0 = pArg2->p10->vf13(pArg1->pB8, 0, 0);
    pArg1->t140 = sub_000000014310D080("Debug Visualization", pArg1->pE8, pArg1->pD8);
    Desc_142C99E50 tDesc2;
    tDesc2.Part_142C99E50::p00 = pArg3->sub_0000000142CC2F00();
    tDesc2.t60.n01 = 0;
    tDesc2.t60.n00 = 0;
    tDesc2.sub_00000001430E0560(pArg1->pE8, pArg1->pF0);
    Blend_143108BF0 tBlend = { 1, 4, 5, 0, 4, 5, 0, 15 };
    tDesc2.a0A[0] = tBlend;
    (Name_14101EE10&)tDesc2 = "Debug Visualization";
    void* pLocal25 = sub_0000000142B78350()->sub_0000000142CC30F0();
    Lambda_14310D380 tLambda1;
    Lambda_14310D460 tLambda2;
    pArg1->t140.sub_0000000142CA8E20()
        ->sub_00000001430DFE60(&tDesc2, pArg1->t150)
        ->sub_00000001430DF820(pArg2->p10, 10, &pArg3->n260, { pLocal25, pLocal25 })
        ->sub_00000001430E0240(sub_000000014310D380(&tLambda1, pArg1))
        ->sub_00000001430E02B0(sub_000000014310D460(&tLambda2, pArg1));
}
