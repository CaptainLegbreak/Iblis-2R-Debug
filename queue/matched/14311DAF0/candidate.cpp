// iblis: std:c++17
#include "D2Assert.h"

struct Result_14101F7F0
{
    Result_14101F7F0();
    Result_14101F7F0(const Result_14101F7F0&);
    operator bool() const;   // 0x000000014101F7F0
    // iblis: differs the result's own conversion
    int nCode;                          // 0x00
    int nMore;                          // 0x04
};
struct Object_142B81430_2;
struct Object_142B81430_3;
struct Object_142CC2F00;
struct Object_14311F590_1;
struct Object_14311F590_2;
struct Object_14311EEB0_1;
struct Object_14311EEB0_4;
struct Device_14311DAF0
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
    virtual Result_14101F7F0 vf29(void*, void*);
    virtual void vf30();
    virtual void vf31(void*, int, int, int, void**);
};
struct Context_14311DAF0
{
    void* _unk0x00[2];
    Device_14311DAF0* p10;              // 0x10
};
struct Shader_14311DAF0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Name_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* p00;                          // 0x00
};
struct Ref_142B6ECA0
{
    void* operator=(void*);   // 0x0000000142B6ECA0
    Shader_14311DAF0* operator->();   // 0x0000000142B6F7F0
    // iblis: differs the reference's own operator
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Pipeline_142C99CD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Name_14101EE10 t10;                 // 0x10
};
struct View_14311DAF0
{
    char _unk0x000[0xA18];
    unsigned char nA18;                 // 0xA18
    char _unk0xA19[0x12F];
    unsigned char nB48;                 // 0xB48
};
struct Pass_14311DAF0
{
    char _unk0x000[0xA0];
    Ref_142B6ECA0 tA0;                  // 0xA0
    void* pB0;                          // 0xB0
    View_14311DAF0* pB8;                // 0xB8
    char _unk0xC0[0xEA8];
    void* pF68;                         // 0xF68
    void* pF70;                         // 0xF70
    void* pF78;                         // 0xF78
};

void* sub_0000000142B63A00();   // 0x0000000142B63A00
void sub_0000000142B6E840(void*);   // 0x0000000142B6E840
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
bool sub_0000000142B6F670(void*);   // 0x0000000142B6F670
void* sub_0000000142B72280(void*, void*, void*);   // 0x0000000142B72280
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
struct Renderer
{
    static void* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142B81430(Object_142B81430_3*, void*, void*, Object_142B81430_2*);   // 0x0000000142B81430
void sub_0000000142C99CD0(void*);   // 0x0000000142C99CD0
void* sub_0000000142CA1610(void*, void*);   // 0x0000000142CA1610
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* sub_000000014311EEB0(Object_14311EEB0_1*, Object_14311EEB0_4*);   // 0x000000014311EEB0
void sub_000000014311F590(Object_14311F590_1*, Object_14311F590_2*);   // 0x000000014311F590
int sub_000000014311FE40(void* const (&)[1]);   // 0x000000014311FE40

// 0x000000014311DAF0
void sub_000000014311DAF0(Pass_14311DAF0* pArg1, Context_14311DAF0* pArg2, View_14311DAF0* pArg3, void* pArg4)
{
    pArg1->pF78 = pArg4;
    void* pShaders = sub_0000000142B63A00();
    void* aShader[2];
    pArg1->tA0 = sub_0000000142B72280(pShaders, aShader, (void*)"light_grid_c");
    sub_0000000142B6E9B0(aShader);
    pArg1->pB8 = pArg3;
    Pipeline_142C99CD0 tPipeline;
    sub_0000000142C99CD0(&tPipeline);
    tPipeline.p00 = sub_0000000142CC2F00((Object_142CC2F00*)pArg3);
    tPipeline.p08 = pArg1->tA0->p40;
    tPipeline.t10 = (void*)"Light Grid";
    void* pRenderer = Renderer::GetInstance();
    void* pShader = sub_0000000142B76010(&pArg1->tA0);
    void* pHandle;
    sub_0000000142CA1610(&pArg1->pB0, sub_0000000142B81430((Object_142B81430_3*)pRenderer, &pHandle, &tPipeline, (Object_142B81430_2*)pShader));
    sub_0000000142B6E840(&pHandle);
    if (!sub_0000000142B6F670(&pArg1->pB0) || !pArg2->p10->vf29(&pArg3->nA18, &pArg1->pF68) || !pArg2->p10->vf29(&pArg3->nB48, &pArg1->pF70))
    {
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_grid_pass.cpp"
        D2_ASSERT(false);
    }
    void* aBuffer[] = { pArg1->pF78 };
    pArg2->p10->vf31(pArg1->pF68, 0, 0, sub_000000014311FE40(aBuffer), aBuffer);
    sub_000000014311EEB0((Object_14311EEB0_1*)pArg1, (Object_14311EEB0_4*)pArg2);
    sub_000000014311F590((Object_14311F590_1*)pArg1, (Object_14311F590_2*)pArg2);
}
