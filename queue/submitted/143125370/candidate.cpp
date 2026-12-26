// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_14101C9F0;
struct Object_1410249B0;
struct Object_142C921E0;
struct Object_142C92340;
struct Object_142C92340_1;
struct Object_142C99C60;
struct Object_142C9EC40;
struct Object_142CC2270;
struct Object_142CC6960;
struct Object_142CC9120_1;
struct Object_143126080;
struct sub_0000000142E707A0_Record;
struct Object_143125370;
struct Object_143125370_1;
struct Object_143125370_2;
struct Object_143125370_3;
struct Object_143125370_4;
struct Object_143125370_5;
struct Object_143125370_6;
struct Object_143125370_7;
struct Object_143125370_7;
struct Object_143125370_7;
struct Object_143125370_10;
struct Object_143125370_11;
struct Object_143125370_7;
struct Object_143125370_7;
struct Object_143125370
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5AF];
    void* p5C0;                         // 0x5C0
    void* p5C8;                         // 0x5C8
    unsigned char n5D0;                 // 0x5D0
    char _unk0x5D1[0x267];
    unsigned char n838;                 // 0x838
    char _unk0x839[0x267];
    int nAA0;                           // 0xAA0
};
struct Object_143125370_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_143125370_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_143125370_3
{
    Object_143125370_3() = default; Object_143125370_3(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_143125370_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143125370_5
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[4];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[3];
};
struct Object_143125370_6
{
    long long _unk0x00[4];
};
struct Object_143125370_7
{
    void* _unk0x00[2];
};
struct Object_143125370_10
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143125370_11
{
    int _unk0x00[3];
};
struct Interface_143125370
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
};
struct Interface_143125370_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
};

void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* Object_1407EE900(Object_142C921E0*);   // 0x0000000142C921E0
void* sub_0000000142C92310(void*);   // 0x0000000142C92310
void* sub_0000000142C92340(Object_142C92340*, Object_142C92340_1*);   // 0x0000000142C92340
void* sub_0000000142C99C60(Object_142C99C60*);   // 0x0000000142C99C60
void sub_0000000142C9EC20(void*);   // 0x0000000142C9EC20
void sub_0000000142C9EC40(Object_142C9EC40*);   // 0x0000000142C9EC40
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
bool sub_0000000142CC2270(Object_142CC2270*);   // 0x0000000142CC2270
void* sub_0000000142CC6960(Object_142CC6960*, void*, Object_143125370_7);   // 0x0000000142CC6960
// iblis: differs a struct is passed by value
void* sub_0000000142CC9120(Object_142CC9120_1*, int, int, int);   // 0x0000000142CC9120
void* sub_0000000142D67260(void*, void*, void*);   // 0x0000000142D67260
void* sub_0000000142D6C700(void*, int, Object_143125370_7);   // 0x0000000142D6C700
// iblis: differs a struct is passed by value
namespace ComputeTask { 
void Create(void*, void*, void*);   // 0x00000001430D1210
}
void sub_0000000143126080(Object_143126080*);   // 0x0000000143126080

// 0x0000000143125370
void* sub_0000000143125370(Object_143125370* pArg1, void* pArg2, Object_143125370_4* pArg3, int nArg4, int nArg5)
{
    pArg1->n00 = 0;
    pArg1->p5C0 = 0;
    pArg1->p5C8 = 0;
    Object_1407EE900((Object_142C921E0*)(&pArg1->n5D0));
    Object_1407EE900((Object_142C921E0*)(&pArg1->n838));
    pArg1->nAA0 = ((Object_143125370_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n44;
    sub_0000000143126080((Object_143126080*)(&pArg1->n10));
    if (sub_0000000142CC2270((Object_142CC2270*)pArg1))
    {
        Object_143125370_2 tLocal1;
        sub_0000000142C99C60((Object_142C99C60*)(&tLocal1));
        Object_143125370_3 tLocal2;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal2));
        tLocal2.n00 = 2;
        tLocal2.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 0x400), 0x1000);
        tLocal2.n10 = 4;
        tLocal2.n0C = tLocal2.n10 * nArg4 * nArg5;
        sub_000000014101EE10(&tLocal2.n18, (void*)"PPR Intermediate Buffer");
        Object_143125370_5 tLocal3;
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ppr_system.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143125370*)pArg3->p10)->vf2(&tLocal3, &tLocal2, 10, &pArg1->p5C0)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::ShaderReadWrite, &m_intermediateBuffer)");
        tLocal1.p00 = pArg1->p5C0;
        tLocal1.n08 = 1;
        tLocal1.n10 = nArg4 * nArg5;
        tLocal1.n0C = 0;
        sub_000000014101EE10(&tLocal1.n18, (void*)"PPR Intermediate Buffer View");
        char aLocal4[272];
        __stosb((unsigned char*)aLocal4, 0, 272);
        *(Object_143125370_6*)(&tLocal3.n10) = *(Object_143125370_6*)(&tLocal1);
        void* pLocal5 = sub_0000000142C92310(aLocal4);
        Object_143125370_7 tLocal7;
        char aLocal6[16];
        tLocal7 = *(Object_143125370_7*)sub_0000000142D67260(aLocal6, &tLocal3.n10, (char*)(&tLocal3.n10) + 32);
        void* pLocal8 = sub_0000000142D6C700(pLocal5, 11, tLocal7);
        char aLocal10[16];
        void* pLocal9 = aLocal10;
        Object_143125370_7 tLocal11;
        tLocal11 = *(Object_143125370_7*)sub_0000000142B6D9E0(pLocal9);
        void* pLocal12 = sub_0000000142CC6960((Object_142CC6960*)pLocal8, (void*)"ppr_projection_c", tLocal11);
        char aLocal13[272];
        sub_0000000142C92340((Object_142C92340*)aLocal13, (Object_142C92340_1*)sub_0000000142CC9120((Object_142CC9120_1*)pLocal12, nArg4 * nArg5 / 128 + 1, 1, 1));
        sub_0000000142C9EC20(aLocal4);
        void* pLocal14 = ((Object_143125370_10*)sub_0000000142B782F0())->p10;
        ((Interface_143125370_1*)pLocal14)->vf4(&tLocal3.n08, &tLocal1, &pArg1->p5C8);
        void* pLocal15 = &pArg1->n5D0;
        ComputeTask::Create(pLocal15, (void*)"PPR Projection", aLocal13);
        char aLocal16[272];
        __stosb((unsigned char*)aLocal16, 0, 272);
        *(Object_143125370_6*)(&tLocal3.n38) = *(Object_143125370_6*)(&tLocal1);
        void* pLocal17 = sub_0000000142C92310(aLocal16);
        Object_143125370_7 tLocal19;
        Object_143125370_11 tLocal18;
        tLocal19 = *(Object_143125370_7*)sub_0000000142D67260(&tLocal18, &tLocal3.n38, (char*)(&tLocal3.n38) + 32);
        void* pLocal20 = sub_0000000142D6C700(pLocal17, 11, tLocal19);
        char aLocal22[12];
        void* pLocal21 = aLocal22;
        Object_143125370_7 tLocal23;
        tLocal23 = *(Object_143125370_7*)sub_0000000142B6D9E0(pLocal21);
        void* pLocal24 = sub_0000000142CC6960((Object_142CC6960*)pLocal20, (void*)"ppr_init_buffer_c", tLocal23);
        char aLocal25[272];
        sub_0000000142C92340((Object_142C92340*)aLocal25, (Object_142C92340_1*)sub_0000000142CC9120((Object_142CC9120_1*)pLocal24, nArg4 * nArg5 / 128 + 1, 1, 1));
        sub_0000000142C9EC20(aLocal16);
        void* pLocal26 = &pArg1->n838;
        ComputeTask::Create(pLocal26, (void*)"PPR Init Buffer", aLocal25);
        sub_0000000142C9EC40((Object_142C9EC40*)aLocal25);
        sub_0000000142C9EC40((Object_142C9EC40*)aLocal13);
    }
    return pArg1;
}
