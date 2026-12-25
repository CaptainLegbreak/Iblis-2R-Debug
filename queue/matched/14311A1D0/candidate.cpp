// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C99E50;
struct Object_14311A9E0;
struct ShaderManager;
struct Object_14311A1D0;
struct Object_14311A1D0_1;
struct Object_14311A1D0_2;
struct Object_14311A1D0_3;
struct Object_14311A1D0_4;
struct Object_14311A1D0_5;
struct Object_14311A1D0_6;
struct Object_14311A1D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x47];
    Object_14311A1D0_6* p60;            // 0x60
    Object_14311A1D0_4* p68;            // 0x68
    Object_14311A1D0_5* p70;            // 0x70
};
struct Object_14311A1D0_1
{
    void* _unk0x00[2];
};
struct Object_14311A1D0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    char _unk0x62[0x2];
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    unsigned char n66;                  // 0x66
    unsigned char n67;                  // 0x67
    char _unk0x68[0x3];
    unsigned char n6B;                  // 0x6B
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    unsigned char a74[8];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x33];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct Object_14311A1D0_3
{
    char _unk0x00[0xBE0];
    void* pBE0;                         // 0xBE0
};
struct Object_14311A1D0_4
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_14311A1D0_5
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_14311A1D0_6
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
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
void* sub_000000014311A9E0(Object_14311A9E0*);   // 0x000000014311A9E0

// 0x000000014311A1D0
void sub_000000014311A1D0(Object_14311A1D0* pArg1, void* pArg2, Object_14311A1D0_3* pArg3)
{
    void* pLocal1 = sub_0000000142B63A00();
    Object_14311A1D0_1 tLocal2;
    sub_0000000142B6ECA0(&pArg1->n08, sub_0000000142B72160((ShaderManager*)pLocal1, &tLocal2, (void*)"fullscreen_v", (void*)"grass_lighting_p"));
    ((SharedRef_1407E4300*)(&tLocal2))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal3 = sub_000000014311A9E0((Object_14311A9E0*)sub_0000000142B78350());
    Object_14311A1D0_2 tLocal4;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal4));
    tLocal4.p00 = pArg3->pBE0;
    tLocal4.nB0 = 1;
    tLocal4.pB8 = &pLocal3;
    tLocal4.nC0 = 3;
    tLocal4.n70 = 2;
    tLocal4.a74[0] = pArg1->p68->n1E4;
    tLocal4.a74[1] = pArg1->p70->n1E4;
    tLocal4.n7C = pArg1->p60->n1E4;
    tLocal4.n61 = 0;
    tLocal4.n60 = 0;
    tLocal4.n64 = 1;
    tLocal4.n66 = 0;
    tLocal4.n65 = 1;
    tLocal4.n67 = 2;
    tLocal4.n6B = 2;
    sub_000000014101EE10((char*)&tLocal4 + 128, (void*)"Grass Lighting Pipeline");
    void* pLocal5 = sub_0000000142B78350();
    void* pLocal6 = sub_0000000142B76010(&pArg1->n08);
    void* pLocal7;
    sub_0000000142CA1670(&pArg1->n18, Renderer::CreateRenderPipeline(pLocal5, &pLocal7, &tLocal4, pLocal6));
    sub_0000000142B6E870(&pLocal7);
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\grass_lighting_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n18), "m_pipeline");
}
