// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C99E50;
struct ShaderManager;
struct Object_143120560;
struct Object_143120560_1;
struct Object_143120560_2;
struct Object_143120560_3;
struct Object_143120560_4;
struct Object_143120560_5;
struct Object_143120560_6;
struct Object_143120560_7;
struct Object_143120560_8;
struct Object_143120560
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143120560_5
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
};
struct Object_143120560_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x6];
};
struct Object_143120560_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    void* p20;                          // 0x20
    Object_143120560_5 a28[1];
    Object_143120560_6 a30[10];
    unsigned char n80;                  // 0x80
    unsigned char n81;                  // 0x81
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[7];
    int nD0;                            // 0xD0
    int _unk0xD4;
    void* pD8;                          // 0xD8
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[7];
};
struct Object_143120560_2
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Object_143120560_3
{
    long long _unk0x00[2];
};
struct Object_143120560_4
{
    long long _unk0x00[2];
};
struct Object_143120560_7
{
    void* p00;                          // 0x00
};
struct Object_143120560_8
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_143120560
{
    virtual void* vf0(void*);
};
struct Interface_143120560_1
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
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_0000000142E77510();   // 0x0000000142E77510
int sub_00000001430940B0(void*);   // 0x00000001430940B0

// 0x0000000143120560
void sub_0000000143120560(Object_143120560* pArg1, Object_143120560_8* pArg2, Object_143120560_2* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p28 = pArg4;
    pArg1->p30 = pArg5;
    pArg1->p38 = pArg6;
    void* pLocal1 = sub_0000000142B63A00();
    Object_143120560_1 tLocal2;
    sub_0000000142B6ECA0(&pArg1->n08, sub_0000000142B72160((ShaderManager*)pLocal1, &tLocal2.n08, (void*)"linearize_depth", (void*)"linearize_depth"));
    ((SharedRef_1407E4300*)(&tLocal2.n08))->SharedRef_1407E4300::~SharedRef_1407E4300();
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal2.p20));
    tLocal2.p20 = pArg3->pBE0;
    tLocal2.nD0 = 1;
    tLocal2.pD8 = sub_0000000142E77510();
    tLocal2.nE0 = 3;
    Object_143120560_4 tLocal3;
    *(Object_143120560_3*)(&tLocal2.n90) = *(Object_143120560_3*)((Interface_143120560*)pArg1)->vf0(&tLocal3);
    tLocal2.n80 = 0;
    tLocal2.n81 = 0;
    tLocal2.a28[0].n02 = 1;
    tLocal2.a30[0].n01 = 1;
    sub_000000014101EE10((char*)&tLocal2 + 160, (void*)"Linearize Depth Pass Pipeline");
    void* pLocal4 = sub_0000000142B78350();
    void* pLocal5 = sub_0000000142B76010(&pArg1->n08);
    void* pLocal6;
    sub_0000000142CA1670(&pArg1->n18, Renderer::CreateRenderPipeline(pLocal4, &pLocal6, &tLocal2.p20, pLocal5));
    sub_0000000142B6E870(&pLocal6);
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\linearize_depth_pass.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n18), "m_pipeline");
    void* pLocal7 = ((Object_143120560_7*)sub_0000000142CC8F90(pArg1->p30))->p00;
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\linearize_depth_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_143120560_1*)pArg2->p10)->vf29(&tLocal2, &pArg3->n260, &pArg1->p20)) || false), "false");
    ((Interface_143120560_1*)pArg2->p10)->vf32(pArg1->p20, 0, 0, sub_00000001430940B0(&pLocal7), &pLocal7);
}
