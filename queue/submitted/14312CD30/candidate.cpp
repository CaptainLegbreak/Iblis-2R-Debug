// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
#include <initializer_list>
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct View;
struct RWBufferView;
struct BufferView;
typedef std::initializer_list<View*> Views;
typedef std::initializer_list<RWBufferView*> RWBufferViews;
typedef std::initializer_list<BufferView*> BufferViews;
struct Shader_1407E4300
{
    Shader_1407E4300(const Shader_1407E4300&);   // 0x0000000142B6DD10
    ~Shader_1407E4300();   // 0x0000000142B6E9B0
    Shader_1407E4300& operator=(Shader_1407E4300&&);   // 0x0000000142B6ECA0
    void* p00;
    void* p08;
};
struct ShaderManager
{
    Shader_1407E4300 sub_0000000142B72160(const char*, const char*);   // 0x0000000142B72160
};
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Renderer_142B78350
{
    void sub_0000000142EED590(int*, int*);   // 0x0000000142EED590
};
Renderer_142B78350* sub_0000000142B78350();   // 0x0000000142B78350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000141023070(int, int);   // 0x0000000141023070
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
struct Name_14101EE10
{
    Name_14101EE10& operator=(const char*);   // 0x000000014101EE10
    const char* p00;
};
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
struct BufferView_142C99C60
{
    BufferView_142C99C60();   // 0x0000000142C99C60
    void* p00;
    unsigned char n08;
    int n0C;
    int n10;
    Name_14101EE10 m18;
};
struct Result_14101F7F0
{
    Result_14101F7F0(const Result_14101F7F0&);
    int n00;
    int n04;
};
bool sub_000000014101F7F0(const Result_14101F7F0&);   // 0x000000014101F7F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Interface_14312CD30
{
    virtual void vf0();
    virtual void vf1();
    virtual Result_14101F7F0 vf2(void*, unsigned char, void**);
    virtual Result_14101F7F0 vf3(void*, BufferView**);
    virtual Result_14101F7F0 vf4(void*, RWBufferView**);
};
struct Context_14312CD30
{
    char _unk0x00[0x10];
    Interface_14312CD30* p10;           // 0x10
};
struct Size_1430C0550
{
    unsigned int n00;
    unsigned int n04;
};
struct Lambda_14312E5A0
{
};
struct Function_14312E5A0
{
    Function_14312E5A0(Lambda_14312E5A0);   // 0x000000014312E5A0
    Function_14312E5A0(const Function_14312E5A0&);
    void* p00;
    char a08[32];
};
struct Color_1430C0550
{
    float a00[4];
};
struct Surface_142CC8F90
{
    void sub_00000001430C0550(void*, Size_1430C0550, int, unsigned char, unsigned char, const unsigned long long&, const char*, unsigned char, Function_14312E5A0, Color_1430C0550, unsigned char, unsigned char);   // 0x00000001430C0550
    View** sub_0000000142CC8F90();   // 0x0000000142CC8F90
    char _unk0x00[0x3A8];
};
struct PartBase_142C99E50
{
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    char _unk0x63[0x100 - 0x63];
};
struct Desc_142C99E50 : PartBase_142C99E50
{
    Desc_142C99E50();   // 0x0000000142C99E50
    void sub_00000001430E0560(Surface_142CC8F90*, Surface_142CC8F90*);   // 0x00000001430E0560
};
struct Lambda_14312F860
{
    void* p00;
};
Lambda_14312F860& sub_000000014312F860(Lambda_14312F860*, void*);   // 0x000000014312F860
struct Lambda_14312F8C0
{
    void* p00;
};
Lambda_14312F8C0& sub_000000014312F8C0(Lambda_14312F8C0*, void*);   // 0x000000014312F8C0
struct Function_142C9C970
{
    Function_142C9C970(Lambda_14312F860);   // 0x000000014312E390
    Function_142C9C970(Lambda_14312F8C0);   // 0x000000014312E4A0
    ~Function_142C9C970();   // 0x0000000142C9C970
    void* p00;
    char a08[32];
};
struct Pass_1430DFE60
{
    Pass_1430DFE60* sub_00000001430DFE60(Desc_142C99E50*, Shader_1407E4300);   // 0x00000001430DFE60
    Pass_1430DFE60* sub_00000001430DF820(void*, int, void*, Views);   // 0x00000001430DF820
    Pass_1430DFE60* sub_00000001430DFB20(void*, int, void*, RWBufferViews);   // 0x00000001430DFB20
    Pass_1430DFE60* sub_00000001430DFA20(void*, int, void*, BufferViews);   // 0x00000001430DFA20
    Pass_1430DFE60* sub_00000001430E0240(const Function_142C9C970&);   // 0x00000001430E0240
};
struct PassPtr_142C9D520
{
    ~PassPtr_142C9D520();   // 0x0000000142C9D520
    PassPtr_142C9D520& operator=(PassPtr_142C9D520&&);   // 0x0000000142CA1A40
    Pass_1430DFE60* sub_0000000142CA8E20();   // 0x0000000142CA8E20
    void* p00;
};
struct Query_14312CD30
{
    char _unk0x00[0x18];
};
PassPtr_142C9D520 sub_000000014312F720(const char*, Surface_142CC8F90&, const Query_14312CD30* const&);   // 0x000000014312F720
struct RootSignatures_14312CD30
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x558 - 0x261];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x688 - 0x559];
    unsigned char n688;                 // 0x688
    char _unk0x689[0xBE0 - 0x689];
    void* pBE0;                         // 0xBE0
};
struct QuadEfficiencyPass
{
    void sub_000000014312CA70(Context_14312CD30*);   // 0x000000014312CA70
    RootSignatures_14312CD30* p00;      // 0x00
    Shader_1407E4300 t08;               // 0x08
    Shader_1407E4300 t18;               // 0x18
    PassPtr_142C9D520 t28;              // 0x28
    PassPtr_142C9D520 t30;              // 0x30
    Surface_142CC8F90* p38;             // 0x38
    Surface_142CC8F90* p40;             // 0x40
    Surface_142CC8F90* p48;             // 0x48
    Surface_142CC8F90* p50;             // 0x50
    Query_14312CD30* p58;               // 0x58
    Surface_142CC8F90 t60;              // 0x60
    void* m_objectQuadStats;            // 0x408
    BufferView* m_objectQuadStatsView;  // 0x410
    RWBufferView* m_objectQuadStatsViewRW;   // 0x418
};

// 0x000000014312CD30
void sub_000000014312CD30(QuadEfficiencyPass* pArg1, Context_14312CD30* pArg2)
{
    pArg1->sub_000000014312CA70(pArg2);
    pArg1->t08 = sub_0000000142B63A00()->sub_0000000142B72160("fullscreen_v", "quad_efficiency_collect_p");
    pArg1->t18 = sub_0000000142B63A00()->sub_0000000142B72160("fullscreen_v", "quad_efficiency_display_p");
    int nWidth;
    int nHeight;
    sub_0000000142B78350()->sub_0000000142EED590(&nWidth, &nHeight);
    Lambda_14312E5A0 tClear = {};
    unsigned long long nAllocated = 0;
    pArg1->t60.sub_00000001430C0550(pArg2->p10, { nWidth / 2u, nHeight / 2u }, sub_0000000141023070(4, 1), 1, 4, nAllocated, "QuadCount", 2, tClear, {}, 1, 0);
    BufferDesc_14101C9F0 tBuffer;
    tBuffer.n00 = 2;
    tBuffer.n04 = sub_0000000142CBC560(sub_0000000142CBC560(16, 0x400), 512);
    tBuffer.n10 = 8;
    tBuffer.n0C = tBuffer.n10 * 0x4000;
    tBuffer.m18 = "ObjectQuadStats";
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\quad_efficiency_pass.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg2->p10->vf2(&tBuffer, 5, &pArg1->m_objectQuadStats)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::PixelShaderRead, &m_objectQuadStats)");
    BufferView_142C99C60 tView;
    tView.p00 = pArg1->m_objectQuadStats;
    tView.n08 = 0;
    tView.n0C = 0;
    tView.n10 = tBuffer.n0C;
    tView.m18 = "ObjectQuadStats RW View";
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\quad_efficiency_pass.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg2->p10->vf4(&tView, &pArg1->m_objectQuadStatsViewRW)), "!!context->device->CreateRWBufferView(viewDesc, &m_objectQuadStatsViewRW)");
    tView.m18 = "ObjectQuadStats View";
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\quad_efficiency_pass.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg2->p10->vf3(&tView, &pArg1->m_objectQuadStatsView)), "!!context->device->CreateBufferView(viewDesc, &m_objectQuadStatsView)");
    Desc_142C99E50 tDesc1;
    tDesc1.p00 = pArg1->p00->pBE0;
    tDesc1.n60 = 0;
    tDesc1.n61 = 0;
    pArg1->t28 = sub_000000014312F720("QuadEfficiencyCollect", pArg1->t60, &pArg1->p58[1]);
    Lambda_14312F860 tLambda1;
    pArg1->t28.sub_0000000142CA8E20()
        ->sub_00000001430DFE60(&tDesc1, pArg1->t08)
        ->sub_00000001430DF820(pArg2->p10, 10, &pArg1->p00->n260, { *pArg1->p40->sub_0000000142CC8F90() })
        ->sub_00000001430DFB20(pArg2->p10, 18, &pArg1->p00->n688, { pArg1->m_objectQuadStatsViewRW })
        ->sub_00000001430E0240(sub_000000014312F860(&tLambda1, pArg1));
    Desc_142C99E50 tDesc2;
    tDesc2.p00 = pArg1->p00->pBE0;
    tDesc2.n60 = 0;
    tDesc2.n61 = 0;
    tDesc2.sub_00000001430E0560(pArg1->p48, pArg1->p50);
    pArg1->t30 = sub_000000014312F720("QuadEfficiencyDisplay", *pArg1->p48, &pArg1->p58[0]);
    Lambda_14312F8C0 tLambda2;
    pArg1->t30.sub_0000000142CA8E20()
        ->sub_00000001430DFE60(&tDesc2, pArg1->t18)
        ->sub_00000001430DF820(pArg2->p10, 10, &pArg1->p00->n260, { *pArg1->p38->sub_0000000142CC8F90(), *pArg1->p40->sub_0000000142CC8F90(), *pArg1->t60.sub_0000000142CC8F90() })
        ->sub_00000001430DFA20(pArg2->p10, 16, &pArg1->p00->n558, { pArg1->m_objectQuadStatsView })
        ->sub_00000001430E0240(sub_000000014312F8C0(&tLambda2, pArg1));
}
