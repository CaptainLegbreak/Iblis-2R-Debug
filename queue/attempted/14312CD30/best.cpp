// iblis: std:c++17
#include "D2Assert.h"
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };

struct Object_14101C9F0;
struct Object_142C99C60;
struct Object_142C99E50;
struct Object_142EED590;
struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430DFA20;
struct Object_1430DFA20_1;
struct Object_1430DFB20;
struct Object_1430DFB20_1;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430E0240;
struct Object_1430E0560;
struct Object_1430E0560_1;
struct Object_1430E0560_2;
struct Object_14312CA70;
struct Object_14312CA70_1;
struct ShaderManager;
struct Object_14312CD30;
struct Object_14312CD30_1;
struct Object_14312CD30_2;
struct Object_14312CD30_3;
struct Object_14312CD30_4;
struct Object_14312CD30_5;
struct Object_14312CD30_6;
struct Object_14312CD30_7;
struct Object_14312CD30_8;
struct Object_14312CD30_9;
struct Object_14312CD30_10;
struct Object_14312CD30_11;
struct Object_14312CD30_12;
struct Object_14312CD30_13;
struct Object_14312CD30_14;
struct Object_14312CD30_15;
struct Object_14312CD30_16;
struct Object_14312CD30_17;
struct Object_14312CD30_10;
struct Object_14312CD30_10;
struct Object_14312CD30_10;
struct Object_14312CD30_21;
struct Object_14312CD30_10;
struct Object_14312CD30_10;
struct Object_14312CD30_10;
struct Object_14312CD30_10;
struct Object_14312CD30_26;
struct Object_14312CD30_10;
struct Object_14312CD30_10;
struct Object_14312CD30_10;
struct Object_14312CD30_30;
struct Object_14312CD30_31;
struct Object_14312CD30_32;
struct Object_14312CD30
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
    unsigned long long n20;             // 0x20
    unsigned long long n28;             // 0x28
    unsigned long long n30;             // 0x30
    unsigned long long n38;             // 0x38
    unsigned long long n40;             // 0x40
    unsigned long long n48;             // 0x48
    unsigned long long n50;             // 0x50
    unsigned long long n58;             // 0x58
    unsigned long long n60;             // 0x60
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned long long n70;             // 0x70
    unsigned long long n78;             // 0x78
    unsigned long long n80;             // 0x80
    unsigned long long n88;             // 0x88
    unsigned long long n90;             // 0x90
    unsigned long long n98;             // 0x98
    unsigned long long nA0;             // 0xA0
    unsigned long long nA8;             // 0xA8
    unsigned long long nB0;             // 0xB0
    unsigned long long nB8;             // 0xB8
    unsigned long long nC0;             // 0xC0
    unsigned long long nC8;             // 0xC8
    unsigned long long nD0;             // 0xD0
    unsigned long long nD8;             // 0xD8
    unsigned long long nE0;             // 0xE0
};
struct Object_14312CD30_1
{
    Object_14312CD30_14* p00;           // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3A7];
    unsigned long long n408;            // 0x408
    void* p410;                         // 0x410
    void* p418;                         // 0x418
};
struct Object_14312CD30_2
{
    int _unk0x00[2];
};
struct Object_14312CD30_3
{
    long long _unk0x00[2];
};
struct Object_14312CD30_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14312CD30_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned long long n20;             // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned long long n40;             // 0x40
    unsigned long long n48;             // 0x48
    unsigned long long n50;             // 0x50
    unsigned long long n58;             // 0x58
    unsigned long long n60;             // 0x60
    char _unk0x68[0x30];
};
struct Object_14312CD30_6
{
    long long _unk0x00[2];
};
struct Object_14312CD30_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    void* pB0;                          // 0xB0
    char _unk0xB8[0x58];
    unsigned char n110;                 // 0x110
    unsigned char n111;                 // 0x111
    char _unk0x112[0x9E];
    void* p1B0;                         // 0x1B0
    char _unk0x1B8[0x58];
    unsigned char n210;                 // 0x210
    unsigned char n211;                 // 0x211
    char _unk0x212[0x9E];
};
struct Object_14312CD30_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14312CD30_9
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14312CD30_10
{
    long long _unk0x00[2];
};
struct Object_14312CD30_11
{
    long long _unk0x00[1];
};
struct Object_14312CD30_12
{
    long long _unk0x00[1];
};
struct Object_14312CD30_13
{
    long long _unk0x00[1];
};
struct Object_14312CD30_14
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x2F7];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x12F];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x557];
    void* pBE0;                         // 0xBE0
};
struct Object_14312CD30_15
{
    long long _unk0x00[3];
};
struct Object_14312CD30_16
{
    void* p00;                          // 0x00
};
struct Object_14312CD30_17
{
    void* p00;                          // 0x00
};
struct Object_14312CD30_21
{
    void* p00;                          // 0x00
};
struct Object_14312CD30_26
{
    void* p00;                          // 0x00
};
struct Object_14312CD30_30
{
    void* p00;                          // 0x00
};
struct Object_14312CD30_31
{
    void* p00;                          // 0x00
};
struct Object_14312CD30_32
{
    int _unk0x00[3];
};
struct Interface_14312CD30
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
    virtual void* vf3(void*, void*, void*);
    virtual void* vf4(void*, void*, void*);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct SharedRef_1407E4300_142C9D520
{
    ~SharedRef_1407E4300_142C9D520();   // 0x0000000142C9D520
    void* _unk0x00[1];
};
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* Object_142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142C86C30(void*, void*, void*);   // 0x0000000142C86C30
void* sub_0000000142C99C60(Object_142C99C60*);   // 0x0000000142C99C60
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_0000000142C9C970(void*);   // 0x0000000142C9C970
void* sub_0000000142CA1A40(void*, void*);   // 0x0000000142CA1A40
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void sub_0000000142EED590(Object_142EED590*, int*, int*);   // 0x0000000142EED590
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001430DF820(Object_1430DF820_1*, Object_1430DF820**, int, void*, void*);   // 0x00000001430DF820
void* sub_00000001430DFA20(Object_1430DFA20_1*, Object_1430DFA20**, int, void*, void*);   // 0x00000001430DFA20
void* sub_00000001430DFB20(Object_1430DFB20_1*, Object_1430DFB20**, int, void*, void*);   // 0x00000001430DFB20
void* sub_00000001430DFE60(Object_1430DFE60_1*, Object_1430DFE60*, void*);   // 0x00000001430DFE60
void* sub_00000001430E0240(Object_1430E0240*, void*);   // 0x00000001430E0240
void sub_00000001430E0560(Object_1430E0560_2*, Object_1430E0560*, Object_1430E0560_1*);   // 0x00000001430E0560
void* sub_000000014312BB00(void*, void*, void*);   // 0x000000014312BB00
void sub_000000014312CA70(Object_14312CA70*, Object_14312CA70_1*);   // 0x000000014312CA70
void sub_000000014312E390(void*, void*);   // 0x000000014312E390
void sub_000000014312E4A0(void*, void*);   // 0x000000014312E4A0
void* sub_000000014312E5A0(void*, unsigned char);   // 0x000000014312E5A0
void* sub_000000014312F720(void*, void*, void*, void*);   // 0x000000014312F720
void* sub_000000014312F860(void*, void*);   // 0x000000014312F860
void* sub_000000014312F8C0(void*, void*);   // 0x000000014312F8C0
void* sub_000000014312FA10(void*, void*, void*);   // 0x000000014312FA10

// 0x000000014312CD30
void sub_000000014312CD30(Object_14312CD30_1* pArg1, Object_14312CD30_9* pArg2)
{
    sub_000000014312CA70((Object_14312CA70*)pArg1, (Object_14312CA70_1*)pArg2);
    Object_14312CD30 tLocal1;
    tLocal1.nC0 = (unsigned long long)sub_0000000142B63A00();
    Object_14312CD30_2 tLocal2;
    sub_0000000142B6ECA0(&pArg1->n08, sub_0000000142B72160((ShaderManager*)tLocal1.nC0, &tLocal2, (void*)"fullscreen_v", (void*)"quad_efficiency_collect_p"));
    ((SharedRef_1407E4300*)(&tLocal2))->SharedRef_1407E4300::~SharedRef_1407E4300();
    tLocal1.nC8 = (unsigned long long)sub_0000000142B63A00();
    Object_14312CD30_3 tLocal3;
    sub_0000000142B6ECA0(&pArg1->n18, sub_0000000142B72160((ShaderManager*)tLocal1.nC8, &tLocal3, (void*)"fullscreen_v", (void*)"quad_efficiency_display_p"));
    ((SharedRef_1407E4300*)(&tLocal3))->SharedRef_1407E4300::~SharedRef_1407E4300();
    tLocal1.nD0 = (unsigned long long)sub_0000000142B78350();
    int nLocal5;
    int nLocal4;
    sub_0000000142EED590((Object_142EED590*)tLocal1.nD0, &nLocal4, &nLocal5);
    Object_14312CD30_4 tLocal8 = {};
    Object_14312CD30_5 tLocal6;
    tLocal6.n48 = 0;
    Object_14312CD30_6 tLocal11 = {};
    tLocal6.n60 = (unsigned long long)(&pArg1->n60);
    Object_14312CD30_7 tLocal7;
    tLocal1.nD8 = (unsigned long long)(&tLocal7.n68);
    tLocal6.n40 = (unsigned long long)sub_000000014312E5A0((void*)tLocal1.nD8, tLocal8.n00);
    int nLocal9 = sub_0000000141023070(4, 1);
    Object_14312CD30_8 tLocal10;
    tLocal10.n00 = (unsigned int)nLocal4 / 2;
    tLocal10.n04 = (unsigned int)nLocal5 / 2;
    tLocal1.nE0 = (unsigned long long)(*(long long*)((char*)&tLocal10 + 0));
    tLocal6.n50 = tLocal1.nE0;
    tLocal6.n58 = (unsigned long long)pArg2->p10;
    char aLocal12[12];
    *(Object_14312CD30_10*)aLocal12 = *(Object_14312CD30_10*)(&tLocal11);
    sub_00000001430C0550((void*)tLocal6.n60, (void*)tLocal6.n58, (void*)tLocal6.n50, nLocal9, 1, 4, &tLocal6.n48, (void*)"QuadCount", 2, (void*)tLocal6.n40, aLocal12, 1, 0);
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal6));
    tLocal6.n00 = 2;
    tLocal6.n04 = sub_0000000142CBC560(sub_0000000142CBC560(16, 0x400), 512);
    tLocal6.n10 = 8;
    tLocal6.n0C = tLocal6.n10 * 0x4000;
    sub_000000014101EE10(&tLocal6.n18, (void*)"ObjectQuadStats");
    Object_14312CD30_11 tLocal13;
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\quad_efficiency_pass.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_14312CD30*)pArg2->p10)->vf2(&tLocal13, &tLocal6, 5, &pArg1->n408)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::PixelShaderRead, &m_objectQuadStats)");
    sub_0000000142C99C60((Object_142C99C60*)(&tLocal6.n20));
    tLocal6.n20 = pArg1->n408;
    tLocal6.n28 = 0;
    tLocal6.n2C = 0;
    tLocal6.n30 = tLocal6.n0C;
    sub_000000014101EE10(&tLocal6.n38, (void*)"ObjectQuadStats RW View");
    Object_14312CD30_12 tLocal14;
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\quad_efficiency_pass.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_14312CD30*)pArg2->p10)->vf4(&tLocal14, &tLocal6.n20, &pArg1->p418)), "!!context->device->CreateRWBufferView(viewDesc, &m_objectQuadStatsViewRW)");
    sub_000000014101EE10(&tLocal6.n38, (void*)"ObjectQuadStats View");
    Object_14312CD30_13 tLocal15;
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\quad_efficiency_pass.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_14312CD30*)pArg2->p10)->vf3(&tLocal15, &tLocal6.n20, &pArg1->p410)), "!!context->device->CreateBufferView(viewDesc, &m_objectQuadStatsView)");
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal7.p1B0));
    tLocal7.p1B0 = pArg1->p00->pBE0;
    tLocal7.n210 = 0;
    tLocal7.n211 = 0;
    tLocal1.n00 = (unsigned long long)(&((Object_14312CD30_15*)pArg1->p58)[1]);
    sub_0000000142CA1A40(&pArg1->n28, sub_000000014312F720(&tLocal1.n08, (void*)"QuadEfficiencyCollect", &pArg1->n60, &tLocal1));
    ((SharedRef_1407E4300_142C9D520*)(&tLocal1.n08))->SharedRef_1407E4300_142C9D520::~SharedRef_1407E4300_142C9D520();
    tLocal1.n20 = (unsigned long long)sub_0000000142CA8E20(&pArg1->n28);
    tLocal1.n10 = (unsigned long long)(&tLocal7.n48);
    tLocal1.n18 = (unsigned long long)Object_142B6DD10((void*)tLocal1.n10, &pArg1->n08);
    tLocal1.n38 = (unsigned long long)sub_00000001430DFE60((Object_1430DFE60_1*)tLocal1.n20, (Object_1430DFE60*)(&tLocal7.p1B0), (void*)tLocal1.n18);
    Object_14312CD30_16 tLocal16;
    tLocal16.p00 = ((Object_14312CD30_17*)sub_0000000142CC8F90(pArg1->p40))->p00;
    Object_14312CD30_10 tLocal17;
    tLocal17 = *(Object_14312CD30_10*)sub_0000000142C86C30(&tLocal7.n58, &tLocal16, (char*)(&tLocal16) + 8);
    Object_14312CD30_10 tLocal18;
    tLocal18 = tLocal17;
    Object_14312CD30_10 tLocal19;
    tLocal19 = tLocal18;
    tLocal1.n28 = (unsigned long long)(&pArg1->p00->n260);
    tLocal1.n30 = (unsigned long long)pArg2->p10;
    char aLocal20[16];
    *(Object_14312CD30_10*)aLocal20 = tLocal19;
    tLocal1.n50 = (unsigned long long)sub_00000001430DF820((Object_1430DF820_1*)tLocal1.n38, (Object_1430DF820**)tLocal1.n30, 10, (void*)tLocal1.n28, aLocal20);
    Object_14312CD30_21 tLocal21;
    tLocal21.p00 = pArg1->p418;
    Object_14312CD30_10 tLocal22;
    tLocal22 = *(Object_14312CD30_10*)sub_000000014312BB00(&tLocal7.n08, &tLocal21, (char*)(&tLocal21) + 8);
    Object_14312CD30_10 tLocal23;
    tLocal23 = tLocal22;
    Object_14312CD30_10 tLocal24;
    tLocal24 = tLocal23;
    tLocal1.n40 = (unsigned long long)(&pArg1->p00->n688);
    tLocal1.n48 = (unsigned long long)pArg2->p10;
    Object_14312CD30_10 tLocal25;
    tLocal25 = tLocal24;
    tLocal1.n58 = (unsigned long long)sub_00000001430DFB20((Object_1430DFB20_1*)tLocal1.n50, (Object_1430DFB20**)tLocal1.n48, 18, (void*)tLocal1.n40, &tLocal25);
    char aLocal26[36];
    sub_000000014312E390(aLocal26, ((Object_14312CD30_26*)sub_000000014312F860(&tLocal7, pArg1))->p00);
    sub_00000001430E0240((Object_1430E0240*)tLocal1.n58, aLocal26);
    sub_0000000142C9C970(aLocal26);
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal7.pB0));
    tLocal7.pB0 = pArg1->p00->pBE0;
    tLocal7.n110 = 0;
    tLocal7.n111 = 0;
    sub_00000001430E0560((Object_1430E0560_2*)(&tLocal7.pB0), (Object_1430E0560*)pArg1->p48, (Object_1430E0560_1*)pArg1->p50);
    tLocal1.n60 = (unsigned long long)(&((Object_14312CD30_15*)pArg1->p58)[0]);
    sub_0000000142CA1A40(&pArg1->n30, sub_000000014312F720(&tLocal1.n68, (void*)"QuadEfficiencyDisplay", pArg1->p48, &tLocal1.n60));
    ((SharedRef_1407E4300_142C9D520*)(&tLocal1.n68))->SharedRef_1407E4300_142C9D520::~SharedRef_1407E4300_142C9D520();
    tLocal1.n80 = (unsigned long long)sub_0000000142CA8E20(&pArg1->n30);
    tLocal1.n70 = (unsigned long long)(&tLocal7.n18);
    tLocal1.n78 = (unsigned long long)Object_142B6DD10((void*)tLocal1.n70, &pArg1->n18);
    tLocal1.n98 = (unsigned long long)sub_00000001430DFE60((Object_1430DFE60_1*)tLocal1.n80, (Object_1430DFE60*)(&tLocal7.pB0), (void*)tLocal1.n78);
    tLocal7.p90 = ((Object_14312CD30_17*)sub_0000000142CC8F90(pArg1->p38))->p00;
    tLocal7.p98 = ((Object_14312CD30_17*)sub_0000000142CC8F90(pArg1->p40))->p00;
    tLocal7.pA0 = ((Object_14312CD30_17*)sub_0000000142CC8F90(&pArg1->n60))->p00;
    Object_14312CD30_10 tLocal27;
    tLocal27 = *(Object_14312CD30_10*)sub_0000000142C86C30(&tLocal7.n28, &tLocal7.p90, (char*)(&tLocal7.p90) + 24);
    Object_14312CD30_10 tLocal28;
    tLocal28 = tLocal27;
    Object_14312CD30_10 tLocal29;
    tLocal29 = tLocal28;
    tLocal1.n88 = (unsigned long long)(&pArg1->p00->n260);
    tLocal1.n90 = (unsigned long long)pArg2->p10;
    char aLocal30[80];
    *(Object_14312CD30_10*)aLocal30 = tLocal29;
    tLocal1.nB0 = (unsigned long long)sub_00000001430DF820((Object_1430DF820_1*)tLocal1.n98, (Object_1430DF820**)tLocal1.n90, 10, (void*)tLocal1.n88, aLocal30);
    Object_14312CD30_30 tLocal31;
    tLocal31.p00 = pArg1->p410;
    *(Object_14312CD30_10*)(aLocal30 + 16) = *(Object_14312CD30_10*)sub_000000014312FA10(&tLocal7.n38, &tLocal31, (char*)(&tLocal31) + 8);
    *(Object_14312CD30_10*)(aLocal30 + 32) = *(Object_14312CD30_10*)(aLocal30 + 16);
    *(Object_14312CD30_10*)(aLocal30 + 48) = *(Object_14312CD30_10*)(aLocal30 + 32);
    tLocal1.nA0 = (unsigned long long)(&pArg1->p00->n558);
    tLocal1.nA8 = (unsigned long long)pArg2->p10;
    *(Object_14312CD30_10*)(aLocal30 + 64) = *(Object_14312CD30_10*)(aLocal30 + 48);
    tLocal1.nB8 = (unsigned long long)sub_00000001430DFA20((Object_1430DFA20_1*)tLocal1.nB0, (Object_1430DFA20**)tLocal1.nA8, 16, (void*)tLocal1.nA0, aLocal30 + 64);
    Object_14312CD30_32 tLocal32;
    char aLocal33[40];
    sub_000000014312E4A0(aLocal33, ((Object_14312CD30_31*)sub_000000014312F8C0(&tLocal32, pArg1))->p00);
    sub_00000001430E0240((Object_1430E0240*)tLocal1.nB8, aLocal33);
    sub_0000000142C9C970(aLocal33);
}
