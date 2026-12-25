// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142C99E50;
struct Object_1430F7EA0;
struct Object_1430F7EA0_1;
struct Object_1430F7EA0_2;
struct Object_1430F7EA0_3;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_5;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_7;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_11;
struct Object_1430F7EA0_12;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_14;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_4;
struct Object_1430F7EA0_18;
struct Object_1430F7EA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    Object_1430F7EA0_3* p28;            // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    void* p70;                          // 0x70
};
struct Object_1430F7EA0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430F7EA0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x44];
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x12];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    char _unk0x63[0xD];
    int n70;                            // 0x70
    unsigned char a74[60];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct Object_1430F7EA0_3
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Object_1430F7EA0_4
{
    void* _unk0x00[2];
};
struct Object_1430F7EA0_5
{
    void* _unk0x00[2];
};
struct Object_1430F7EA0_7
{
    void* _unk0x00[2];
};
struct Object_1430F7EA0_11
{
    void* _unk0x00[2];
};
struct Object_1430F7EA0_12
{
    void* _unk0x00[2];
};
struct Object_1430F7EA0_14
{
    void* _unk0x00[2];
};
struct Object_1430F7EA0_18
{
    void* _unk0x00[2];
};
struct Interface_1430F7EA0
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
    virtual void vf29(void*, void*, void*);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void* LoadShader(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142B63F90
}
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void* CreateRenderPipeline(void*, void*, void*, void*);   // 0x0000000142B810B0
}
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142E77510();   // 0x0000000142E77510

// 0x00000001430F7EA0
void sub_00000001430F7EA0(Object_1430F7EA0* pArg1, Object_1430F7EA0_1* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    pArg1->p08 = pArg4;
    pArg1->p10 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p18 = pArg7;
    pArg1->p70 = pArg2->p10;
    pArg1->p28 = (Object_1430F7EA0_3*)pArg3;
    void* pLocal1 = sub_0000000142B63A00();
    void* pLocal2 = sub_0000000142B78350();
    Object_1430F7EA0_2 tLocal3;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal3));
    sub_000000014101EE10((char*)&tLocal3 + 128, (void*)"Outline_Blur");
    tLocal3.p00 = pArg1->p28->pBE0;
    tLocal3.nB0 = 1;
    tLocal3.pB8 = sub_0000000142E77510();
    tLocal3.n4C = 0;
    tLocal3.n4D = 0;
    tLocal3.n60 = 0;
    tLocal3.n61 = 0;
    tLocal3.n62 = 0;
    tLocal3.nC0 = 3;
    Object_1430F7EA0_4 tLocal5;
    Object_1430F7EA0_5 tLocal4;
    tLocal5 = *(Object_1430F7EA0_4*)sub_0000000142B6D9E0(&tLocal4);
    Object_1430F7EA0_7 tLocal6;
    Object_1430F7EA0_4 tLocal7;
    tLocal7 = *(Object_1430F7EA0_4*)sub_0000000142B6D9E0(&tLocal6);
    Object_1430F7EA0_4 tLocal8;
    tLocal8 = tLocal5;
    Object_1430F7EA0_4 tLocal9;
    tLocal9 = tLocal7;
    Object_1430F7EA0_11 tLocal10;
    sub_0000000142B6ECA0(&pArg1->n30, ShaderManager::LoadShader(pLocal1, &tLocal10, (void*)"fullscreen_v", &tLocal9, (void*)"outline_blur_p", &tLocal8, 0, 0));
    ((SharedRef_1407E4300*)(&tLocal10))->SharedRef_1407E4300::~SharedRef_1407E4300();
    Object_1430F7EA0_4 tLocal12;
    Object_1430F7EA0_12 tLocal11;
    tLocal12 = *(Object_1430F7EA0_4*)sub_0000000142B6D9E0(&tLocal11);
    Object_1430F7EA0_4 tLocal14;
    Object_1430F7EA0_14 tLocal13;
    tLocal14 = *(Object_1430F7EA0_4*)sub_0000000142B6D9E0(&tLocal13);
    Object_1430F7EA0_4 tLocal15;
    tLocal15 = tLocal12;
    Object_1430F7EA0_4 tLocal16;
    tLocal16 = tLocal14;
    Object_1430F7EA0_18 tLocal17;
    sub_0000000142B6ECA0(&pArg1->n40, ShaderManager::LoadShader(pLocal1, &tLocal17, (void*)"fullscreen_v", &tLocal16, (void*)"combine_p", &tLocal15, 0, 0));
    ((SharedRef_1407E4300*)(&tLocal17))->SharedRef_1407E4300::~SharedRef_1407E4300();
    tLocal3.n70 = 1;
    tLocal3.a74[0] = 41;
    void* pLocal18;
    sub_0000000142CA1670(&pArg1->n50, Renderer::CreateRenderPipeline(pLocal2, &pLocal18, &tLocal3, sub_0000000142B76010(&pArg1->n30)));
    sub_0000000142B6E870(&pLocal18);
    void* pLocal19;
    ((Interface_1430F7EA0*)pArg1->p70)->vf29(&pLocal19, &pArg1->p28->n260, &pArg1->n60);
    void* pLocal20;
    sub_0000000142CA1670(&pArg1->n58, Renderer::CreateRenderPipeline(pLocal2, &pLocal20, &tLocal3, sub_0000000142B76010(&pArg1->n40)));
    sub_0000000142B6E870(&pLocal20);
    void* pLocal21;
    ((Interface_1430F7EA0*)pArg1->p70)->vf29(&pLocal21, &pArg1->p28->n260, &pArg1->n68);
}
