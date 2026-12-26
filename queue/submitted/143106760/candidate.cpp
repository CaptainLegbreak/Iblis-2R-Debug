// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
#include <initializer_list>
struct ShaderDefine
{
    ShaderDefine(int, int);   // 0x0000000142C94E70
    int id;
    const char* name;
    int value;
};
typedef std::initializer_list<ShaderDefine> ShaderDefines;
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Interface_143106760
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*, int, int, int, void*);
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
    virtual void vf94(void*, void*, void*);
};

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
    Shader_1407E4300 LoadShader(void*, ShaderDefines, void*, ShaderDefines, void*, void*);   // 0x0000000142B63F90
};
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Setup_143108660
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct SetupPtr_143108350
{
    ~SetupPtr_143108350();   // 0x0000000142C9D460
    SetupPtr_143108350& operator=(SetupPtr_143108350&&);   // 0x00000001431085D0
    Setup_143108660* operator->();   // 0x0000000143108660
    Setup_143108660& operator*();   // 0x00000001431086C0
    void* p00;
};
SetupPtr_143108350 sub_0000000143108350();   // 0x0000000143108350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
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
};
struct Lambda_1431084C0
{
    void* p00;
};
Lambda_1431084C0& sub_00000001431084C0(Lambda_1431084C0*, void*);   // 0x00000001431084C0
struct Function_143107F40
{
    Function_143107F40(Lambda_1431084C0);   // 0x0000000143107F40
    ~Function_143107F40();   // 0x0000000142C9C970
    void* p00;
    char a08[32];
};
struct Pass_1430DFE60
{
    Pass_1430DFE60* sub_00000001430DFE60(Desc_142C99E50*, Shader_1407E4300);   // 0x00000001430DFE60
    Pass_1430DFE60* sub_00000001430E0240(const Function_143107F40&);   // 0x00000001430E0240
};
struct PassPtr_1431083D0
{
    ~PassPtr_1431083D0();   // 0x0000000142C9D520
    PassPtr_1431083D0& operator=(PassPtr_1431083D0&&);   // 0x0000000142CA1A40
    Pass_1430DFE60* sub_0000000142CA8E20();   // 0x0000000142CA8E20
    void* p00;
};
PassPtr_1431083D0 sub_00000001431083D0(const char*, Setup_143108660&, void* const&);   // 0x00000001431083D0
struct Name_14101EE10
{
    Name_14101EE10& operator=(const char*);   // 0x000000014101EE10
    const char* p00;
};
struct SamplerDesc_14101D4E0
{
    SamplerDesc_14101D4E0();   // 0x000000014101D4E0
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;
    int n08;
    unsigned char n0C;
    unsigned char n0D;                  // 0x0D
    void* p10;
    void* p18;
    Name_14101EE10 m20;                 // 0x20
};
struct Object_143106760_17
{
    char _unk0x00[0x428];
    unsigned char n428;                 // 0x428
    char _unk0x429[0x7B7];
    void* pBE0;                         // 0xBE0
};
struct Object_143106760_21
{
    char _unk0x00[0x10];
    Interface_143106760* p10;           // 0x10
};
struct Object_143106760_25
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct ComposePass
{
    void* p00;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Shader_1407E4300 a20[3];            // 0x20
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* a90[4];                       // 0x90
    PassPtr_1431083D0 aB0[3];           // 0xB0
    SetupPtr_143108350 mC8;             // 0xC8
};
struct Result_14101F7F0
{
    Result_14101F7F0(const Result_14101F7F0&);
    int n00;
};
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000143106760
void sub_0000000143106760(ComposePass* pArg1, Object_143106760_21* pArg2, Object_143106760_17* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p08 = pArg4;
    pArg1->p10 = pArg5;
    pArg1->p18 = pArg6;
    pArg1->p50 = pArg7;
    pArg1->p58 = pArg8;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg1->a20[nLocal1] = sub_0000000142B63A00()->LoadShader((void*)"compose_v", ShaderDefines{}, (void*)"compose_p", ShaderDefines{ ShaderDefine(44, (int)(nLocal1)), ShaderDefine(45, 0) }, 0, 0);
        pArg1->mC8 = sub_0000000143108350();
        pArg1->mC8->n1E4 = sub_0000000142B782F0()->n88;
        pArg1->aB0[nLocal1] = sub_00000001431083D0("Compose Pass Pipeline", *pArg1->mC8, pArg6);
        Desc_142C99E50 tLocal14;
        tLocal14.p00 = pArg3->pBE0;
        tLocal14.n61 = 0;
        tLocal14.n60 = 0;
        Lambda_1431084C0 tLocal16;
        pArg1->aB0[nLocal1].sub_0000000142CA8E20()->sub_00000001430DFE60(&tLocal14, pArg1->a20[nLocal1])->sub_00000001430E0240(sub_00000001431084C0(&tLocal16, pArg1));
    }
    SamplerDesc_14101D4E0 tLocal18;
    tLocal18.n00 = 1;
    tLocal18.n01 = 1;
    tLocal18.n02 = 1;
    tLocal18.m20 = "Composite HD Sampler";
    void* pLocal19;
    pArg2->p10->vf94(&pLocal19, &tLocal18, &pArg1->p60);
    SamplerDesc_14101D4E0 tLocal20;
    tLocal20.n00 = 0;
    tLocal20.n01 = 0;
    tLocal20.n02 = 0;
    tLocal20.n04 = 4;
    tLocal20.n05 = 4;
    tLocal20.n06 = 4;
    tLocal20.m20 = "Composite UI Sampler";
    void* pLocal21;
    pArg2->p10->vf94(&pLocal21, &tLocal20, &pArg1->p68);
    SamplerDesc_14101D4E0 tLocal22;
    tLocal22.n00 = 0;
    tLocal22.n01 = 0;
    tLocal22.n02 = 0;
    tLocal22.n04 = 4;
    tLocal22.n05 = 4;
    tLocal22.n06 = 4;
    tLocal22.n0D = 1;
    tLocal22.m20 = "Composite SD Nearest Sampler";
    void* pLocal23;
    pArg2->p10->vf94(&pLocal23, &tLocal22, &pArg1->p70);
    SamplerDesc_14101D4E0 tLocal24;
    tLocal24.n00 = 1;
    tLocal24.n01 = 1;
    tLocal24.n02 = 1;
    tLocal24.n04 = 4;
    tLocal24.n05 = 4;
    tLocal24.n06 = 4;
    tLocal24.n0D = 1;
    tLocal24.m20 = "Composite SD Linear Sampler";
    void* pLocal25;
    pArg2->p10->vf94(&pLocal25, &tLocal24, &pArg1->p78);
    void* aLocal27[] = { pArg1->p60, pArg1->p68, pArg1->p70 };
    void* pLocal26;
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compose_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)pArg2->p10->vf29(&pLocal26, &pArg3->n428, &pArg1->p80)) || false), "false");
    pArg2->p10->vf37(pArg1->p80, 0, 0, 3, aLocal27);
    aLocal27[2] = pArg1->p78;
    void* pLocal28;
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compose_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)pArg2->p10->vf29(&pLocal28, &pArg3->n428, &pArg1->p88)) || false), "false");
    pArg2->p10->vf37(pArg1->p88, 0, 0, 3, aLocal27);
    int nLocal29 = 0;
    for (; (unsigned int)nLocal29 < 3; ++nLocal29)
    {
        void* pLocal30;
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compose_pass.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)pArg2->p10->vf29(&pLocal30, &((Object_143106760_25*)sub_0000000141024B10(sub_0000000142B78350()))->n260, &pArg1->a90[nLocal29])), "!!context->device->CreateDescriptorTable(Renderer::GetInstance().GetRootSignature()->m_dtb_ps_textures, &m_textureTable[i])");
    }
}
