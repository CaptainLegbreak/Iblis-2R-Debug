// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))

struct ShaderDefine
{
    ShaderDefine(int, int);             // 0x0000000142C94E70
    int id;                             // 0x00
    const char* name;                   // 0x08
    int value;                          // 0x10
};
typedef std::initializer_list<ShaderDefine> ShaderDefines;
struct Shader_1407E4300
{
    Shader_1407E4300(const Shader_1407E4300&);
    ~Shader_1407E4300();                // 0x0000000142B6E9B0
    Shader_1407E4300& operator=(Shader_1407E4300&&);   // 0x0000000142B6ECA0
    void* get() const;                  // 0x0000000142B76010
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct ShaderManager
{
    Shader_1407E4300 LoadShader(const char*, ShaderDefines, const char*, ShaderDefines, void*, void*);   // 0x0000000142B63F90
    Shader_1407E4300 sub_0000000142B72160(const char*, const char*);   // 0x0000000142B72160
};
struct Name_14101EE10
{
    Name_14101EE10& operator=(const char*);   // 0x000000014101EE10
    const char* p00;                    // 0x00
};
struct Result_14101F7F0
{
    Result_14101F7F0(const Result_14101F7F0&);
    explicit operator bool() const;     // 0x000000014101F7F0
    void* p00;                          // 0x00
};
struct Buffer_14327C100
{
    void sub_000000014327C100(struct Interface_143108BF0*, int, unsigned int);   // 0x000000014327C100
    char a00[0x68];                     // 0x00
};
struct View_14327C770
{
    void sub_000000014327C770(Buffer_14327C100*);   // 0x000000014327C770
    char a00[0x50];                     // 0x00
};
struct Element_1430329E0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    int n08;                            // 0x08
    void* n10;                          // 0x10
    int n18;                            // 0x18
};
struct Layout_14101DA30
{
    Layout_14101DA30();                 // 0x000000014101DA30
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    int n08;                            // 0x08
    const Element_1430329E0* p10;       // 0x10
};
struct Blend_142C99C00
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    struct Target
    {
        unsigned char n00;              // 0x00
        unsigned char n01;              // 0x01
        unsigned char n02;              // 0x02
        unsigned char n03;              // 0x03
        unsigned char n04;              // 0x04
        unsigned char n05;              // 0x05
        unsigned char n06;              // 0x06
        unsigned char n07;              // 0x07
    } a02[8];                           // 0x02
};
struct Target_14302E670
{
    unsigned char a00[16];              // 0x00
};
struct PipelineState_142C99E50
{
    void* p00;                          // 0x00
    Blend_142C99C00 t08;                // 0x08
    char _unk0x4A[0x16];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    char _unk0x62[0xE];
    Target_14302E670 t70;               // 0x70
    Name_14101EE10 t80;                 // 0x80
};
struct Pipeline_142C99E50 : PipelineState_142C99E50
{
    Pipeline_142C99E50();               // 0x0000000142C99E50
    char _unk0x88[0x28];
    int nB0;                            // 0xB0
    void** pB8;                         // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct RenderPipeline_142B6E870
{
    RenderPipeline_142B6E870(const RenderPipeline_142B6E870&);
    ~RenderPipeline_142B6E870();        // 0x0000000142B6E870
    RenderPipeline_142B6E870& operator=(RenderPipeline_142B6E870&&);   // 0x0000000142CA1670
    explicit operator bool() const;     // 0x0000000142B6F6B0
    void* p00;                          // 0x00
};
struct Renderer
{
    static Renderer* GetInstance();     // 0x0000000142B78350
    RenderPipeline_142B6E870 CreateRenderPipeline(const Pipeline_142C99E50&, void*);   // 0x0000000142B810B0
};
struct Sampler_14101D4E0
{
    Sampler_14101D4E0();                // 0x000000014101D4E0
    void* _unk0x00[4];
    Name_14101EE10 t20;                 // 0x20
};
struct Texture_1410668D0
{
    Texture_1410668D0(const Texture_1410668D0&);
    ~Texture_1410668D0();               // 0x00000001410668D0
    Texture_1410668D0& operator=(Texture_1410668D0&&);   // 0x00000001412CFB90
    void* p00;                          // 0x00
};
struct TextureId_149A7FFF0
{
    void* p00;                          // 0x00
};
struct TextureCache
{
    Texture_1410668D0 FindOrLoadTexture(TextureId_149A7FFF0);   // 0x0000000142D775A0
};
struct Interface_143108BF0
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
    virtual Result_14101F7F0 vf29(void**, void**);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*, int, void*, int, void**);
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
    virtual Result_14101F7F0 vf94(const Sampler_14101D4E0*, void**);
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
    virtual Result_14101F7F0 vf119(const Layout_14101DA30*, void**);
};
struct Context_14302E670
{
    char _unk0x00[0x10];
    Interface_143108BF0* p10;           // 0x10
};
struct Frame_14302E670
{
    char _unk0x000[0x428];
    void* p428;                         // 0x428
    char _unk0x430[0x7B0];
    void* pBE0;                         // 0xBE0
};
struct UIPass
{
    virtual Target_14302E670 v00();
    void sub_000000014302E670(Context_14302E670*, Frame_14302E670*, void*, void*);   // 0x000000014302E670
    void sub_0000000143031470();        // 0x0000000143031470
    Buffer_14327C100 t08;               // 0x08
    View_14327C770 t70;                 // 0x70
    void* pC0;                          // 0xC0
    Shader_1407E4300 tC8[8];            // 0xC8
    RenderPipeline_142B6E870 m_pipelines[8];   // 0x148
    char _unk0x188[0x38];
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
    void* p1D0;                         // 0x1D0
    void* p1D8;                         // 0x1D8
    Texture_1410668D0 t1E0;             // 0x1E0
};

extern const TextureId_149A7FFF0 g_0000000149A7FFF0;   // 0x0000000149A7FFF0
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the classes the calls show
TextureCache* sub_000000014038F960();   // 0x000000014038F960
// iblis: differs the classes the calls show
int sub_00000001430329E0(const Element_1430329E0 (&)[2]);   // 0x00000001430329E0
int sub_00000001430329D0(void* (&)[1]);   // 0x00000001430329D0

// 0x000000014302E670
void UIPass::sub_000000014302E670(Context_14302E670* pContext, Frame_14302E670* pFrame, void* pArg3, void* pArg4)
{
    p1C0 = pArg3;
    p1C8 = pArg4;
    ShaderDefines tNone;
    for (int nMode = 0; nMode < 7; ++nMode)
    {
        ShaderDefines tDefines = { ShaderDefine(19, nMode) };
        tC8[nMode] = sub_0000000142B63A00()->LoadShader("ui_v", tNone, "ui_p", tDefines, nullptr, nullptr);
    }
    tC8[7] = sub_0000000142B63A00()->sub_0000000142B72160("ui_video_v", "ui_video_p");
    sub_0000000143031470();
    t08.sub_000000014327C100(pContext->p10, 0x100000, 3);
    t70.sub_000000014327C770(&t08);

    Element_1430329E0 aElements[] = { { 0, 0x35, 0, nullptr, 0 }, { 1, 0x2D, 12, nullptr, 0 } };
    Layout_14101DA30 tLayout;
    tLayout.n00 = 20;
    tLayout.n04 = 0;
    tLayout.n08 = sub_00000001430329E0(aElements);
    tLayout.p10 = aElements;
    if (!pContext->p10->vf119(&tLayout, &pC0))
    {
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ui_pass.cpp"
        BC_ASSERT_TEXT(false, "false");
    }
    for (int i = 0; i < 8; ++i)
    {
        Pipeline_142C99E50 tPipeline;
        tPipeline.p00 = pFrame->pBE0;
        tPipeline.nB0 = 1;
        tPipeline.pB8 = &pC0;
        tPipeline.nC0 = 4;
        Blend_142C99C00::Target& tTarget = tPipeline.t08.a02[0];
        tTarget.n00 = 1;
        tTarget.n01 = 4;
        tTarget.n02 = 5;
        tTarget.n04 = 0;
        tTarget.n05 = 5;
        tPipeline.t70 = v00();
        tPipeline.n60 = 0;
        tPipeline.n61 = 0;
        tPipeline.t80 = "UI Pipeline";
        m_pipelines[i] = Renderer::GetInstance()->CreateRenderPipeline(tPipeline, tC8[i].get());
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ui_pass.cpp"
        BC_ASSERT_TEXT(m_pipelines[i], "m_pipelines[i]");
    }
    Sampler_14101D4E0 tSampler;
    tSampler.t20 = "Linear Clamp Sampler";
    pContext->p10->vf94(&tSampler, &p1D8);
    void* aSamplers[] = { p1D8 };
    pContext->p10->vf29(&pFrame->p428, &p1D0);
    pContext->p10->vf37(p1D0, 0, nullptr, sub_00000001430329D0(aSamplers), aSamplers);
    t1E0 = sub_000000014038F960()->FindOrLoadTexture(g_0000000149A7FFF0);
}
