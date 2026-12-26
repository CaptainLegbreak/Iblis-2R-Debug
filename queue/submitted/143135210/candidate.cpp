// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.
#include "D2Assert.h"

struct Object_142C99E50;
struct ShaderManager;

struct Handle_143135210
{
    ~Handle_143135210();   // 0x0000000142B6E870
    // iblis: differs a destructor
    Handle_143135210& operator=(Handle_143135210&&);   // 0x0000000142CA1670
    // iblis: differs an operator
    operator bool() const;   // 0x0000000142B6F6B0
    // iblis: differs an operator
    void* p;
};
struct Shader_143135210
{
    ~Shader_143135210();   // 0x0000000142B6E9B0
    // iblis: differs a destructor
    Shader_143135210& operator=(Shader_143135210&&);   // 0x0000000142B6ECA0
    // iblis: differs an operator
    void* _unk0x00[3];
};
struct ShaderLibrary_143135210
{
    Shader_143135210 Create(const char* szVertex, const char* szPixel);   // 0x0000000142B72160
    // iblis: differs a member function
};
struct Blend_143135210
{
    unsigned char r, g, b, a;
};
struct RenderPipelineDesc_143135210
{
    RenderPipelineDesc_143135210();   // 0x0000000142C99E50
    // iblis: differs a constructor
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    bool b60;                           // 0x60
    bool b61;                           // 0x61
    char _unk0x62[0x2];
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    unsigned char n66;                  // 0x66
    Blend_143135210 t67;                // 0x67
    Blend_143135210 t6B;                // 0x6B
    char _unk0x6F;
    int n70;                            // 0x70
    unsigned char a74[8];               // 0x74
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    char szName[0x30];                  // 0x80
    int nB0;                            // 0xB0
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct Renderer
{
    Handle_143135210 CreateRenderPipeline(const RenderPipelineDesc_143135210&, void*);   // 0x0000000142B810B0
};
struct Target_143135210
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Smaa_143135210
{
    void* p00;                          // 0x00
    Shader_143135210 t08;               // 0x08
    char _unk0x20[0x38];
    Handle_143135210 m_pipelineEdgeDetection;  // 0x58
    char _unk0x60[0x20];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x47];
    Target_143135210* pC8;              // 0xC8
};
struct Device_143135210
{
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23() = 0;
    virtual void vf24() = 0;
    virtual void vf25() = 0;
    virtual void vf26() = 0;
    virtual void vf27() = 0;
    virtual void vf28() = 0;
    virtual void* vf29(void*, void*, void*) = 0;
};
struct Context_143135210
{
    char _unk0x00[0x10];
    Device_143135210* p10;              // 0x10
};
struct Frame_143135210
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};

void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
// iblis: differs the names and types here are placeholders
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
// iblis: differs the names and types here are placeholders
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142E77510();   // 0x0000000142E77510

// 0x0000000143135210
void sub_0000000143135210(Smaa_143135210* pArg1, Context_143135210* pContext, Frame_143135210* pFrame)
{
    pArg1->t08 = ((ShaderLibrary_143135210*)sub_0000000142B63A00())->Create("fullscreen_v", "smaa_edge_detection_p");
    RenderPipelineDesc_143135210 tDesc;
    tDesc.p00 = pFrame->pBE0;
    tDesc.nB0 = 1;
    tDesc.pB8 = sub_0000000142E77510();
    tDesc.nC0 = 3;
    tDesc.n70 = 2;
    tDesc.a74[0] = 12;
    tDesc.a74[1] = 31;
    tDesc.n7C = pArg1->pC8->n1E4;
    tDesc.b61 = false;
    tDesc.b60 = false;
    tDesc.n64 = 1;
    tDesc.t67 = { 7, 0, 0, 2 };
    tDesc.t6B = { 7, 0, 0, 2 };
    tDesc.n65 = 8;
    tDesc.n66 = 8;
    sub_000000014101EE10((char*)&tDesc + 0x80, (void*)"SMAA - Edge Detection Pass Pipeline");
    pArg1->m_pipelineEdgeDetection = ((Renderer*)sub_0000000142B78350())->CreateRenderPipeline(tDesc, sub_0000000142B76010(&pArg1->t08));
#define m_pipelineEdgeDetection pArg1->m_pipelineEdgeDetection
#line 503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\smaa.cpp"
    D2_ASSERT(m_pipelineEdgeDetection);
    void* tResult;
    if (!sub_000000014101F7F0((unsigned char*)pContext->p10->vf29(&tResult, &pFrame->n260, &pArg1->n80)))
    {
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\smaa.cpp"
        D2_ASSERT(false);
    }
}
