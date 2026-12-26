// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14101D4E0;
struct Object_14101DA30;
struct Object_142B810B0_3;
struct Object_142B810B0_4;
struct Object_142C94E70;
struct Object_142C99E50;
struct Object_143031470_3;
struct ShaderManager;
struct Object_14302E670;
struct Object_14302E670_1;
struct Object_14302E670_2;
struct Object_14302E670_3;
struct Object_14302E670_4;
struct Object_14302E670_4;
struct Object_14302E670_4;
struct Object_14302E670_7;
struct Object_14302E670_8;
struct Object_14302E670_9;
struct Object_14302E670_10;
struct Object_14302E670_11;
struct Object_14302E670_12;
struct Object_14302E670_13;
struct Object_14302E670_14;
struct Object_14302E670_15;
struct Object_14302E670_16;
struct Object_14302E670_17;
struct Entry32_4_1_4_8_4
{
    int n00;
    unsigned char n04;
    int n08;
    long long n10;
    int n18;
};
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_14302E670_7
{
    long long _unk0x00[2];
};
struct Object_14302E670_15
{
    long long _unk0x00[1];
};
struct Object_14302E670
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x4F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    Object_14302E670_7 aC8[8];
    Object_14302E670_15 a148[15];
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
    void* p1D0;                         // 0x1D0
    void* p1D8;                         // 0x1D8
    unsigned char n1E0;                 // 0x1E0
};
struct Object_14302E670_1
{
    void* _unk0x00[2];
};
struct Object_14302E670_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[6];
};
struct Object_14302E670_3
{
    void* _unk0x00[2];
};
struct Object_14302E670_4
{
    void* _unk0x00[2];
};
struct Object_14302E670_8
{
    void* _unk0x00[2];
};
struct Object_14302E670_9
{
    void* _unk0x00[2];
};
struct Object_14302E670_10
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14302E670_11
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
};
struct Object_14302E670_12
{
    void* p00;                          // 0x00
    char _unk0x08[0x2];
    void* a0A[10];
    char _unk0x5A[0x6];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    char _unk0x62[0xE];
    unsigned char n70;                  // 0x70
    char _unk0x71[55];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct Object_14302E670_13
{
    char _unk0x00[0x428];
    unsigned char n428;                 // 0x428
    char _unk0x429[0x7B7];
    void* pBE0;                         // 0xBE0
};
struct Object_14302E670_14
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
};
struct Object_14302E670_17;
struct Object_14302E670_16
{
    void* _unk0x00[7];
    void* p38;
};
struct Object_14302E670_17
{
    long long _unk0x00[1];
};
struct Interface_14302E670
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
    virtual void* vf119(void*, void*, void*);
};
struct Interface_14302E670_1
{
    virtual void* vf0(void*);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct Object_14327C100
{
    void sub_000000014327C100(void*, int, unsigned int);   // 0x000000014327C100
    void* _unk0x00[1];
};
struct Temp_142B6E870
{
    ~Temp_142B6E870();   // 0x0000000142B6E870
    void* _unk0x00[1];
};
struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
extern void* g_0000000149A7FFF0;   // 0x0000000149A7FFF0
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_000000014101D4E0(Object_14101D4E0*);   // 0x000000014101D4E0
void* sub_000000014101DA30(Object_14101DA30*);   // 0x000000014101DA30
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
bool sub_0000000142B6F6B0(void*);   // 0x0000000142B6F6B0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void* CreateRenderPipeline(Object_142B810B0_4*, void*, void*, Object_142B810B0_3*);   // 0x0000000142B810B0
}
void sub_0000000142C86D20(void*, void*, void*);   // 0x0000000142C86D20
void* sub_0000000142C94E70(Object_142C94E70*, int, int);   // 0x0000000142C94E70
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
void sub_0000000143031470(Object_143031470_3*);   // 0x0000000143031470
int sub_00000001430329D0(void*);   // 0x00000001430329D0
int sub_00000001430329E0(void*);   // 0x00000001430329E0
void sub_000000014327C770(void*, void*);   // 0x000000014327C770
struct ShaderManager
{
    static void* LoadShader(void*, void*, void*, Object_14302E670_4, void*, Object_14302E670_4, void*, void*);   // 0x0000000142B63F90
    // iblis: differs a struct is passed by value
};

// 0x000000014302E670
void sub_000000014302E670(Object_14302E670* pArg1, Object_14302E670_10* pArg2, Object_14302E670_13* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p1C0 = pArg4;
    pArg1->p1C8 = pArg5;
    Object_14302E670_1 tLocal1;
    sub_0000000142B6D9E0(&tLocal1);
    int nLocal2 = 0;
    Object_14302E670_2 tLocal3;
    for (; nLocal2 < 7; ++nLocal2)
    {
        sub_0000000142C94E70((Object_142C94E70*)(&tLocal3.n08), 19, nLocal2);
        Object_14302E670_3 tLocal4;
        sub_0000000142C86D20(&tLocal4, &tLocal3.n08, (char*)(&tLocal3.n08) + 24);
        void* pLocal5 = sub_0000000142B63A00();
        Object_14302E670_4 tLocal6;
        tLocal6 = *(Object_14302E670_4*)(&tLocal4);
        Object_14302E670_4 tLocal7;
        tLocal7 = *(Object_14302E670_4*)(&tLocal1);
        Object_14302E670_8 tLocal8;
        sub_0000000142B6ECA0(&pArg1->aC8[nLocal2], ShaderManager::LoadShader(pLocal5, &tLocal8, (void*)"ui_v", tLocal7, (void*)"ui_p", tLocal6, 0, 0));
        ((SharedRef_1407E4300*)(&tLocal8))->SharedRef_1407E4300::~SharedRef_1407E4300();
    }
    void* pLocal9 = sub_0000000142B63A00();
    Object_14302E670_9 tLocal10;
    sub_0000000142B6ECA0(&pArg1->aC8[7], sub_0000000142B72160((ShaderManager*)pLocal9, &tLocal10, (void*)"ui_video_v", (void*)"ui_video_p"));
    ((SharedRef_1407E4300*)(&tLocal10))->SharedRef_1407E4300::~SharedRef_1407E4300();
    sub_0000000143031470((Object_143031470_3*)pArg1);
    void* pLocal11 = &pArg1->n08;
    ((Object_14327C100*)pLocal11)->sub_000000014327C100(pArg2->p10, 0x100000, 3);
    void* pLocal12 = &pArg1->n70;
    sub_000000014327C770(pLocal12, &pArg1->n08);
    struct { Entry32_4_1_4_8_4 a, b; } aLocal14 = 
    {
        {0, 53, 0, 0, 0},
        {1, 45, 12, 0, 0}
    };
    Object_14302E670_11 tLocal13;
    sub_000000014101DA30((Object_14101DA30*)(&tLocal13));
    tLocal13.n00 = 20;
    tLocal13.n04 = 0;
    tLocal13.n08 = sub_00000001430329E0(&aLocal14);
    tLocal13.p10 = &aLocal14;
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ui_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_14302E670*)pArg2->p10)->vf119(&tLocal3, &tLocal13, &pArg1->nC0)) || false), "false");
    int nLocal15 = 0;
    for (; nLocal15 < 8; ++nLocal15)
    {
        Object_14302E670_12 tLocal16;
        sub_0000000142C99E50((Object_142C99E50*)(&tLocal16));
        tLocal16.p00 = pArg3->pBE0;
        tLocal16.nB0 = 1;
        tLocal16.pB8 = &pArg1->nC0;
        tLocal16.nC0 = 4;
        Object_14302E670_14* pLocal17 = (Object_14302E670_14*)(&tLocal16.a0A[0]);
        pLocal17->n00 = 1;
        pLocal17->n01 = 4;
        pLocal17->n02 = 5;
        pLocal17->n04 = 0;
        pLocal17->n05 = 5;
        char aLocal18[16];
        *(Object_14302E670_4*)(&tLocal16.n70) = *(Object_14302E670_4*)((Interface_14302E670_1*)pArg1)->vf0(aLocal18);
        tLocal16.n60 = 0;
        tLocal16.n61 = 0;
        sub_000000014101EE10((char*)&tLocal16 + 128, (void*)"UI Pipeline");
        void* pLocal19 = sub_0000000142B78350();
        void* pLocal20 = sub_0000000142B76010(&pArg1->aC8[nLocal15]);
        void* pLocal21;
        sub_0000000142CA1670(&pArg1->a148[nLocal15], Renderer::CreateRenderPipeline((Object_142B810B0_4*)pLocal19, &pLocal21, &tLocal16, (Object_142B810B0_3*)pLocal20));
        ((Temp_142B6E870*)(&pLocal21))->Temp_142B6E870::~Temp_142B6E870();
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ui_pass.cpp"
        D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->a148[nLocal15]), "m_pipelines[i]");
    }
    Object_14302E670_16 tLocal22;
    sub_000000014101D4E0((Object_14101D4E0*)(&tLocal22));
    sub_000000014101EE10(&tLocal22.p38, (void*)"Linear Clamp Sampler");
    void* pLocal24;
    ((Interface_14302E670*)pArg2->p10)->vf94(&pLocal24, &tLocal22, &pArg1->p1D8);
    void* pLocal25 = pArg1->p1D8;
    void* pLocal26;
    ((Interface_14302E670*)pArg2->p10)->vf29(&pLocal26, &pArg3->n428, &pArg1->p1D0);
    ((Interface_14302E670*)pArg2->p10)->vf37(pArg1->p1D0, 0, 0, sub_00000001430329D0(&pLocal25), &pLocal25);
    void* pLocal27 = sub_000000014038F960();
    void* pLocal28 = g_0000000149A7FFF0;
    void* pLocal29;
    *(Class_1412CFB90*)(&pArg1->n1E0) = FindOrLoadTexture(pLocal27, &pLocal29, pLocal28);
    ((Temp_1410668D0*)(&pLocal29))->Temp_1410668D0::~Temp_1410668D0();
}
