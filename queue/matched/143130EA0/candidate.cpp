// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C99D60;
struct Object_142C99E50;
struct Object_142CC2F00;
struct ShaderManager;
struct Object_143130EA0;
struct Object_143130EA0_1;
struct Object_143130EA0_2;
struct Object_143130EA0_3;
struct Object_143130EA0_4;
struct Object_143130EA0_5;
struct Object_143130EA0_6;
struct Object_143130EA0_7;
struct Object_143130EA0_8;
struct Object_143130EA0_8
{
    long long _unk0x00[1];
};
struct Object_143130EA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    Object_143130EA0_8 a18[4];
    void* p38;                          // 0x38
    Object_143130EA0_3* p40;            // 0x40
    Object_143130EA0_4* p48;            // 0x48
};
struct Object_143130EA0_1
{
    void* _unk0x00[2];
};
struct Object_143130EA0_7
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_143130EA0_2
{
    void* p00;                          // 0x00
    Object_143130EA0_7 a08[13];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    char _unk0x98[0x18];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    int n100;                           // 0x100
    unsigned char a104[8];
    unsigned char n10C;                 // 0x10C
    char _unk0x10D[0x3];
};
struct Object_143130EA0_3
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_143130EA0_4
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_143130EA0_5
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x40];
    void* pD0;                          // 0xD0
};
struct Object_143130EA0_6
{
    long long _unk0x00[2];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern char g_000000014B028500[];   // 0x000000014B028500
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
bool sub_0000000142B6F6B0(void*);   // 0x0000000142B6F6B0
void* sub_0000000142B6F7F0(void*);   // 0x0000000142B6F7F0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void* CreateRenderPipeline(void*, void*, void*, void*);   // 0x0000000142B810B0
}
void* sub_0000000142C99D60(Object_142C99D60*);   // 0x0000000142C99D60
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00

// 0x0000000143130EA0
void sub_0000000143130EA0(Object_143130EA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p38 = pArg4;
    pArg1->p40 = (Object_143130EA0_3*)pArg5;
    pArg1->p48 = (Object_143130EA0_4*)pArg6;
    void* pLocal1 = sub_0000000142B63A00();
    Object_143130EA0_1 tLocal2;
    sub_0000000142B6ECA0(&pArg1->n08, sub_0000000142B72160((ShaderManager*)pLocal1, &tLocal2, (void*)"unlit", (void*)"unlit"));
    ((SharedRef_1407E4300*)(&tLocal2))->SharedRef_1407E4300::~SharedRef_1407E4300();
    Object_143130EA0_2 tLocal3;
    sub_0000000142C99D60((Object_142C99D60*)(&tLocal3.n100));
    tLocal3.n100 = 1;
    tLocal3.a104[0] = pArg1->p40->n1E4;
    tLocal3.n10C = pArg1->p48->n1E4;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal3));
    tLocal3.p00 = sub_0000000142CC2F00((Object_142CC2F00*)pArg3);
    tLocal3.p88 = ((Object_143130EA0_5*)sub_0000000142B6F7F0(&pArg1->n08))->p88;
    tLocal3.p90 = ((Object_143130EA0_5*)sub_0000000142B6F7F0(&pArg1->n08))->pD0;
    tLocal3.nB0 = 1;
    tLocal3.pB8 = g_000000014B028500;
    tLocal3.nC0 = 4;
    *(Object_143130EA0_6*)(&tLocal3.n70) = *(Object_143130EA0_6*)(&tLocal3.n100);
    tLocal3.a08[0].n02 = 0;
    tLocal3.a08[0].n03 = 1;
    tLocal3.a08[0].n04 = 0;
    tLocal3.a08[0].n06 = 4;
    tLocal3.a08[0].n07 = 0;
    sub_000000014101EE10((char*)&tLocal3 + 128, (void*)"SD Reconstruct Decal");
    void* pLocal4 = sub_0000000142B78350();
    void* pLocal5 = sub_0000000142B76010(&pArg1->n08);
    void* pLocal6;
    sub_0000000142CA1670(&pArg1->a18[0], Renderer::CreateRenderPipeline(pLocal4, &pLocal6, &tLocal3, pLocal5));
    sub_0000000142B6E870(&pLocal6);
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\sd_reconstruction_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->a18[0]), "m_pipelines[0]");
    tLocal3.a08[0].n02 = 1;
    tLocal3.a08[0].n03 = 1;
    tLocal3.a08[0].n04 = 1;
    tLocal3.a08[0].n06 = 4;
    tLocal3.a08[0].n07 = 5;
    sub_000000014101EE10((char*)&tLocal3 + 128, (void*)"SD Reconstruct TransBlack");
    void* pLocal7 = sub_0000000142B78350();
    void* pLocal8 = sub_0000000142B76010(&pArg1->n08);
    void* pLocal9;
    sub_0000000142CA1670(&pArg1->a18[1], Renderer::CreateRenderPipeline(pLocal7, &pLocal9, &tLocal3, pLocal8));
    sub_0000000142B6E870(&pLocal9);
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\sd_reconstruction_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->a18[1]), "m_pipelines[1]");
    tLocal3.a08[0].n02 = 1;
    tLocal3.a08[0].n03 = 0;
    tLocal3.a08[0].n04 = 2;
    tLocal3.a08[0].n06 = 1;
    tLocal3.a08[0].n07 = 0;
    sub_000000014101EE10((char*)&tLocal3 + 128, (void*)"SD Reconstruct TransWhite");
    void* pLocal10 = sub_0000000142B78350();
    void* pLocal11 = sub_0000000142B76010(&pArg1->n08);
    void* pLocal12;
    sub_0000000142CA1670(&pArg1->a18[2], Renderer::CreateRenderPipeline(pLocal10, &pLocal12, &tLocal3, pLocal11));
    sub_0000000142B6E870(&pLocal12);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\sd_reconstruction_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->a18[2]), "m_pipelines[2]");
    tLocal3.a08[0].n02 = 1;
    tLocal3.a08[0].n03 = 4;
    tLocal3.a08[0].n04 = 5;
    tLocal3.a08[0].n06 = 4;
    tLocal3.a08[0].n07 = 5;
    sub_000000014101EE10((char*)&tLocal3 + 128, (void*)"SD Reconstruct Blended");
    void* pLocal13 = sub_0000000142B78350();
    void* pLocal14 = sub_0000000142B76010(&pArg1->n08);
    void* pLocal15;
    sub_0000000142CA1670(&pArg1->a18[3], Renderer::CreateRenderPipeline(pLocal13, &pLocal15, &tLocal3, pLocal14));
    sub_0000000142B6E870(&pLocal15);
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\sd_reconstruction_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->a18[3]), "m_pipelines[3]");
}
