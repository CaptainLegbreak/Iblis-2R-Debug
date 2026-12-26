// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B810B0_3;
struct Object_142B810B0_4;
struct Object_142C99E50;
struct Object_1430C1B30;
struct ShaderManager;
struct Object_143117720;
struct Object_143117720_1;
struct Object_143117720_2;
struct Object_143117720_3;
struct Object_143117720_4;
struct Object_143117720_5;
struct Object_143117720_5;
struct Object_143117720_7;
struct Object_143117720_8;
struct Object_143117720_9;
struct Object_143117720_10;
struct Object_143117720_11;
struct Object_143117720
{
    long long _unk0x00[2];
};
struct Object_143117720_10
{
    long long _unk0x00[1];
};
struct Object_143117720_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1BF];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x1E7];
    unsigned int n3D0;                  // 0x3D0
    char _unk0x3D4[0x4];
    Object_143117720_10 a3D8[2];
    unsigned char n3E8;                 // 0x3E8
    char _unk0x3E9[0x7];
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0xF];
    unsigned char n400;                 // 0x400
};
struct Object_143117720_2
{
    void* _unk0x00[6];
};
#pragma pack(push, 4)
struct alignas(4) Object_143117720_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(pop)
struct Object_143117720_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143117720_5
{
    void* _unk0x00[2];
};
struct Object_143117720_7
{
    void* _unk0x00[2];
};
struct Object_143117720_8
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
struct Object_143117720_9
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Object_143117720_11
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_143117720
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, int, int, int, void*);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct Temp_142B6E870
{
    ~Temp_142B6E870();   // 0x0000000142B6E870
    void* _unk0x00[1];
};
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
bool sub_0000000142B6F6B0(void*);   // 0x0000000142B6F6B0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void* CreateRenderPipeline(Object_142B810B0_4*, void*, void*, Object_142B810B0_3*);   // 0x0000000142B810B0
}
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142E77510();   // 0x0000000142E77510
void* sub_0000000142F9EF40(void*, void*);   // 0x0000000142F9EF40
int sub_00000001430940B0(void*);   // 0x00000001430940B0
void sub_00000001430C0B10(void*, void*, void*, int, int, unsigned char, unsigned char, int, int, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0B10
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_000000014313A8C0(Object_1430C1B30*);   // 0x000000014313A8C0

// 0x0000000143117720
void sub_0000000143117720(Object_143117720_1* pArg1, Object_143117720_4* pArg2, Object_143117720_9* pArg3)
{
    Object_143117720 tLocal14 = {};
    void* pLocal1 = &pArg1->n28;
    Object_143117720_2 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_0000000142C86A90(pLocal2, 0);
    unsigned char nLocal5 = pArg1->n20;
    int nLocal6 = sub_0000000141023070(1, 4);
    int nLocal7 = sub_0000000141023070(1, 4);
    Object_143117720_3 tLocal8;
    tLocal8.n00 = 512;
    tLocal8.n04 = 512;
    void* pLocal9 = (void*)(*(long long*)((char*)&tLocal8 + 0));
    void* pLocal10 = pLocal9;
    void* pLocal11 = pLocal10;
    void* pLocal12 = pLocal11;
    void* pLocal13 = pArg2->p10;
    Object_143117720_5 tLocal15;
    tLocal15 = *(Object_143117720_5*)(&tLocal14);
    sub_00000001430C0B10(pLocal1, pLocal13, pLocal12, nLocal7, nLocal6, 5, nLocal5, 1, 2, &pArg1->n400, (void*)"Grass Force Maps", pLocal4, &tLocal15, 1, 0);
    pArg1->p18 = pArg2;
    void* pLocal16 = sub_0000000142B63A00();
    Object_143117720_7 tLocal17;
    sub_0000000142B6ECA0(&pArg1->n3F0, sub_0000000142B72160((ShaderManager*)pLocal16, &tLocal17, (void*)"fullscreen_v", (void*)"grass_force_update_p"));
    ((SharedRef_1407E4300*)(&tLocal17))->SharedRef_1407E4300::~SharedRef_1407E4300();
    Object_143117720_8 tLocal18;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal18));
    tLocal18.p00 = pArg3->pBE0;
    tLocal18.nB0 = 1;
    tLocal18.pB8 = sub_0000000142E77510();
    tLocal18.nC0 = 3;
    tLocal18.n70 = 1;
    tLocal18.a74[0] = pArg1->n20;
    tLocal18.n61 = 0;
    tLocal18.n60 = 0;
    sub_000000014101EE10((char*)&tLocal18 + 128, (void*)"Grass Force Map Fullscreen Pipeline");
    void* pLocal19 = sub_0000000142B78350();
    void* pLocal20 = sub_0000000142B76010(&pArg1->n3F0);
    void* pLocal21;
    sub_0000000142CA1670(&pArg1->n3E8, Renderer::CreateRenderPipeline((Object_142B810B0_4*)pLocal19, &pLocal21, &tLocal18, (Object_142B810B0_3*)pLocal20));
    ((Temp_142B6E870*)(&pLocal21))->Temp_142B6E870::~Temp_142B6E870();
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\grass_force_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n3E8), "m_pipelineGrassForceUpdate");
    void* pLocal22;
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\grass_force_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_143117720*)pArg2->p10)->vf29(&pLocal22, &pArg3->n260, &pArg1->a3D8[0])) || false), "false");
    void* pLocal23;
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\grass_force_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_143117720*)pArg2->p10)->vf29(&pLocal23, &pArg3->n260, &pArg1->a3D8[1])) || false), "false");
    void* pLocal24 = &pArg1->n1E8;
    void* pLocal25 = ((Object_143117720_11*)sub_0000000142F9EF40(pLocal24, (void*)(unsigned long long)(1 - pArg1->n3D0)))->p08;
    ((Interface_143117720*)pArg2->p10)->vf32((void*)(*(long long*)((char*)pArg1 + (unsigned long long)(1 - pArg1->n3D0) * 8 + 984)), 0, 0, sub_00000001430940B0(&pLocal25), &pLocal25);
    void* pLocal26 = &pArg1->n1E8;
    void* pLocal27 = ((Object_143117720_11*)sub_0000000142F9EF40(pLocal26, (void*)(unsigned long long)pArg1->n3D0))->p08;
    ((Interface_143117720*)pArg2->p10)->vf32((void*)(*(long long*)((char*)pArg1 + (unsigned long long)pArg1->n3D0 * 8 + 984)), 0, 0, sub_00000001430940B0(&pLocal27), &pLocal27);
    sub_000000014313A8C0((Object_1430C1B30*)(&pArg1->n28));
}
