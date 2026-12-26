#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_14101C9F0;
struct Object_142C92340;
struct Object_142C92340_1;
struct Object_142C99C60;
struct Object_142C9EC40;
struct Object_142CC6960;
struct Object_142CC6960_1;
struct Object_142CC9120_1;
struct Object_142D6A360;
struct Object_142D6BB70;
struct Object_142D6BB70_1;
struct Object_142D6BB70_2;
struct Object_142D6BB70_3;
struct Object_142D6BB70_4;
struct Object_142D6BB70_5;
struct Object_142D6BB70_6;
struct Object_142D6BB70_7;
struct Object_142D6BB70_8;
struct Object_142D6BB70_9;
struct Object_142D6BB70_10;
struct Object_142D6BB70_8;
struct Object_142D6BB70_8;
struct Object_142D6BB70_13;
struct Object_142D6BB70_8;
struct Object_142D6BB70_8;
struct Object_142D6BB70_16;
struct Object_142D6BB70_17;
struct Object_142D6BB70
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
struct Object_142D6BB70_1
{
    Object_142D6BB70_1() = default; Object_142D6BB70_1(int);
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
struct Object_142D6BB70_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D6BB70_3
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
struct Object_142D6BB70_4
{
    Object_142D6BB70_4() = default; Object_142D6BB70_4(int);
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
struct Object_142D6BB70_5
{
    long long _unk0x00[4];
};
struct Object_142D6BB70_6
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[4];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[4];
};
struct Object_142D6BB70_7
{
    long long _unk0x00[34];
};
struct Object_142D6BB70_8
{
    void* _unk0x00[2];
};
struct Object_142D6BB70_9
{
    __m128 _unk0x00[1];
};
struct Object_142D6BB70_10
{
    __m128 _unk0x00[1];
};
struct Object_142D6BB70_13
{
    void* _unk0x00[2];
};
struct Object_142D6BB70_16
{
    long long _unk0x00[34];
};
struct Object_142D6BB70_17
{
    Object_142D6BB70_17() = default; Object_142D6BB70_17(int);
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
struct Interface_142D6BB70
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
};

extern int g_000000014B0199B4;   // 0x000000014B0199B4
extern void* g_000000014B01C550;   // 0x000000014B01C550
extern void* g_000000014B01C560;   // 0x000000014B01C560
extern char g_000000014B01C570[];   // 0x000000014B01C570
extern char g_000000014B01C590[];   // 0x000000014B01C590
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
void* sub_0000000142C92310(void*);   // 0x0000000142C92310
void* sub_0000000142C92340(Object_142C92340*, Object_142C92340_1*);   // 0x0000000142C92340
void* sub_0000000142C99C60(Object_142C99C60*);   // 0x0000000142C99C60
void sub_0000000142C9EC20(void*);   // 0x0000000142C9EC20
void sub_0000000142C9EC40(Object_142C9EC40*);   // 0x0000000142C9EC40
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
void* sub_0000000142CC6960(Object_142CC6960*, void*, Object_142CC6960_1*);   // 0x0000000142CC6960
void* sub_0000000142CC9120(Object_142CC9120_1*, int, int, int);   // 0x0000000142CC9120
void* sub_0000000142D67260(void*, void*, void*);   // 0x0000000142D67260
void* sub_0000000142D6A490(Object_142D6A360*, int, void*);   // 0x0000000142D6A490
void* sub_0000000142D6C700(void*, int, void*);   // 0x0000000142D6C700
namespace ComputeTask { 
void Create(void*, void*, void*);   // 0x00000001430D1210
}

struct Frame_142D6BB70_1
{
    Object_142D6BB70 tLocal1;
    Object_142D6BB70_3 tLocal4;
    Object_142D6BB70_8 tLocal13;
    Object_142D6BB70_8 tLocal14;
    Object_142D6BB70_8 tLocal18;
    Object_142D6BB70_8 tLocal19;
};

// 0x0000000142D6BB70
void sub_0000000142D6BB70(Object_142D6BB70_2* pArg1)
{
    Frame_142D6BB70_1 tFrame1;
    g_000000014B0199B4 = 0;
    sub_0000000142C99C60((Object_142C99C60*)(&tFrame1.tLocal1));
    Object_142D6BB70_1 tLocal2;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal2));
    tLocal2.n00 = 2;
    tLocal2.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 512), 0x800);
    tLocal2.n10 = 8;
    tLocal2.n0C = tLocal2.n10 * 64;
    sub_000000014101EE10(&tLocal2.n18, (void*)"Terrain Queries");
    void* pLocal3;
#line 940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_142D6BB70*)pArg1->p10)->vf2(&pLocal3, &tLocal2, 6, &g_000000014B01C550)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::NonPixelShaderRead, &s_queries)");
    tFrame1.tLocal1.p00 = g_000000014B01C550;
    tFrame1.tLocal1.n08 = 1;
    tFrame1.tLocal1.n10 = 64;
    tFrame1.tLocal1.n0C = 0;
    sub_000000014101EE10(&tFrame1.tLocal1.n18, (void*)"Terrain Queries View");
    sub_0000000142C99C60((Object_142C99C60*)(&tFrame1.tLocal4));
    Object_142D6BB70_4 tLocal5;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal5));
    tLocal5.n00 = 2;
    tLocal5.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 0x400), 0x1000);
    tLocal5.n10 = 4;
    tLocal5.n0C = tLocal5.n10 * 64;
    sub_000000014101EE10(&tLocal5.n18, (void*)"Terrain Query Results");
    void* pLocal6;
#line 958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_142D6BB70*)pArg1->p10)->vf2(&pLocal6, &tLocal5, 10, &g_000000014B01C560)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::ShaderReadWrite, &s_results)");
    tFrame1.tLocal4.p00 = g_000000014B01C560;
    tFrame1.tLocal4.n08 = 1;
    tFrame1.tLocal4.n10 = 64;
    tFrame1.tLocal4.n0C = 0;
    sub_000000014101EE10(&tFrame1.tLocal4.n18, (void*)"Terrain Query Results View");
    Object_142D6BB70_7 tLocal9 = {};
    Object_142D6BB70_6 tLocal7;
    *(Object_142D6BB70_5*)(&tLocal7.n30) = *(Object_142D6BB70_5*)(&tFrame1.tLocal1);
    *(Object_142D6BB70_5*)(&tLocal7.n58) = *(Object_142D6BB70_5*)(&tFrame1.tLocal4);
    void* pLocal8 = sub_0000000142C92310(&tLocal9);
    Object_142D6BB70_9 tLocal10;
    *(Object_142D6BB70_8*)(&tLocal7.n08) = *(Object_142D6BB70_8*)sub_0000000142D67260(&tLocal10, &tLocal7.n30, (char*)(&tLocal7.n30) + 32);
    *(Object_142D6BB70_8*)(&tLocal7.n20) = *(Object_142D6BB70_8*)(&tLocal7.n08);
    void* pLocal11 = sub_0000000142D6A490((Object_142D6A360*)pLocal8, 9, &tLocal7.n20);
    Object_142D6BB70_10 tLocal12;
    tFrame1.tLocal13 = *(Object_142D6BB70_8*)sub_0000000142D67260(&tLocal12, &tLocal7.n58, (char*)(&tLocal7.n58) + 32);
    tFrame1.tLocal14 = tFrame1.tLocal13;
    void* pLocal15 = sub_0000000142D6C700(pLocal11, 11, &tFrame1.tLocal14);
    Object_142D6BB70_13 tLocal17;
    void* pLocal16 = &tLocal17;
    tFrame1.tLocal18 = *(Object_142D6BB70_8*)sub_0000000142B6D9E0(pLocal16);
    tFrame1.tLocal19 = tFrame1.tLocal18;
    void* pLocal20 = sub_0000000142CC6960((Object_142CC6960*)pLocal15, (void*)"terrain_query_c", (Object_142CC6960_1*)(&tFrame1.tLocal19));
    Object_142D6BB70_16 tLocal21;
    sub_0000000142C92340((Object_142C92340*)(&tLocal21), (Object_142C92340_1*)sub_0000000142CC9120((Object_142CC9120_1*)pLocal20, 1, 1, 1));
    sub_0000000142C9EC20(&tLocal9);
    ComputeTask::Create(g_000000014B01C590, (void*)"Terrain Queries", &tLocal21);
    int nLocal22 = 0;
    for (; (unsigned int)nLocal22 < 3; ++nLocal22)
    {
        Object_142D6BB70_17 tLocal23;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal23));
        tLocal23.n00 = 1;
        tLocal23.n04 = 0x800;
        tLocal23.n10 = 4;
        tLocal23.n0C = tLocal23.n10 * 64;
        sub_000000014101EE10(&tLocal23.n18, (void*)"Terrain Query Results Readback");
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_142D6BB70*)pArg1->p10)->vf2(&tLocal7, &tLocal23, 11, (void**)g_000000014B01C570 + nLocal22)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::CopyDest, &s_resultsReadback[i])");
    }
    sub_0000000142C9EC40((Object_142C9EC40*)(&tLocal21));
}
