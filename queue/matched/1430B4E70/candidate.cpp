// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
#include <initializer_list>
struct D2AssertSite;
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Result_14101F7F0
{
    Result_14101F7F0(const Result_14101F7F0&);
    int n00;
    int n04;
};
bool sub_000000014101F7F0(const Result_14101F7F0&);   // 0x000000014101F7F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Interface_1430B4E70
{
    virtual void vf0();
    virtual void vf1();
    virtual Result_14101F7F0 vf2(void*, unsigned char, void**);
    virtual void vf3();
    virtual Result_14101F7F0 vf4(void*, void**);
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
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
    virtual void vf94();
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
    virtual Result_14101F7F0 vf108(void*, unsigned char, void**);
    virtual void vf109();
    virtual void vf110();
    virtual Result_14101F7F0 vf111(void*, void**);
    virtual void vf112();
    virtual Result_14101F7F0 vf113(void*, void**);
};
struct Name_14101EE10
{
    Name_14101EE10& operator=(const char*);   // 0x000000014101EE10
    const char* p00;
};
struct BufferDesc_14101C9F0
{
    BufferDesc_14101C9F0();   // 0x000000014101C9F0
    unsigned char n00;
    int n04;
    int n08;
    int n0C;
    int n10;
    Name_14101EE10 m18;
};
struct TextureDesc_14101D820
{
    TextureDesc_14101D820();   // 0x000000014101D820
    unsigned char n00;
    int n04;
    unsigned char n08;
    int n0C;
    int n10;
    int n14;
    int n18;
    int n1C;
    long long a20[4];
    Name_14101EE10 m40;
};
struct ViewDesc_14101D960
{
    ViewDesc_14101D960();   // 0x000000014101D960
    void* p00;
    void* p08;
    void* p10;
    void* p18;
    Name_14101EE10 m20;
};
struct BufferView_142C99C60
{
    BufferView_142C99C60();   // 0x0000000142C99C60
    void* p00;
    unsigned char n08;
    int n0C;
    int n10;
    Name_14101EE10 m18;
};
struct ShaderDefine
{
    int id;
    const char* name;
    int value;
};
typedef std::initializer_list<ShaderDefine> ShaderDefines;
struct Vector_1430BCF30
{
    void sub_00000001430BCF30(unsigned long long);   // 0x00000001430BCF30
    void* p00;
};
struct Vector_1430BCEF0
{
    void sub_00000001430BCEF0(unsigned long long);   // 0x00000001430BCEF0
    void* p00;
};
struct View_142CA14C0
{
    View_142CA14C0& operator=(void*);   // 0x0000000142CA14C0
    void* p00;
};
struct RuntimeTexture
{
    void* sub_0000000142CC32B0();   // 0x0000000142CC32B0
    void* p00;
    void* p08;                          // 0x08
    void* p10;
    void* p18;                          // 0x18
    char _unk0x20[0xD0];
    View_142CA14C0 tF0;                 // 0xF0
    void* pF8;                          // 0xF8
};
struct TexturePtr_1410668D0
{
    ~TexturePtr_1410668D0();   // 0x00000001410668D0
    TexturePtr_1410668D0& operator=(TexturePtr_1410668D0&&);   // 0x00000001412CFB90
    RuntimeTexture* operator->();   // 0x000000014106B4B0
    void* p00;
};
struct TextureCache
{
    TexturePtr_1410668D0 FindRuntimeTexture(const char*);   // 0x0000000142D77690
};
TextureCache* sub_000000014038F960();   // 0x000000014038F960
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Lambda_1430B8870
{
};
struct Function_1430B8870
{
    Function_1430B8870(Lambda_1430B8870);   // 0x00000001430B8870
    ~Function_1430B8870();   // 0x0000000142C9C9D0
    void* p00;
    char a08[32];
};
struct ComputeTaskDesc
{
    ComputeTaskDesc();   // 0x0000000142C92570
    ComputeTaskDesc(const ComputeTaskDesc&);   // 0x0000000142C92340
    ~ComputeTaskDesc();   // 0x0000000142C9EC40
    long long a00[34];
};
struct ComputeTaskBuilder : ComputeTaskDesc
{
    ComputeTaskBuilder& sub_0000000142CC6960(const char*, ShaderDefines = {});   // 0x0000000142CC6960
    ComputeTaskBuilder& sub_0000000142CC9120(int, int, int);   // 0x0000000142CC9120
    ComputeTaskBuilder& sub_0000000142D6C700(int, std::initializer_list<BufferView_142C99C60>);   // 0x0000000142D6C700
    ComputeTaskBuilder& sub_0000000142D6C940(int, std::initializer_list<void*>);   // 0x0000000142D6C940
    ComputeTaskBuilder& sub_00000001430BADF0(int, int, const Function_1430B8870&);   // 0x00000001430BADF0
};
struct ComputeTask
{
    void Create(const char*, const ComputeTaskDesc&);   // 0x00000001430D1210
    void* p00;
};
struct Context_1430B4E70
{
    char _unk0x00[0x10];
    Interface_1430B4E70* p10;           // 0x10
};
int sub_0000000141023070(int, int);   // 0x0000000141023070
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
extern Vector_1430BCF30 g_000000014B027CA8;   // 0x000000014B027CA8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern Vector_1430BCEF0 g_000000014B027CE0;   // 0x000000014B027CE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern TexturePtr_1410668D0 g_000000014B027A28;   // 0x000000014B027A28
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern void* g_000000014B027F68;   // 0x000000014B027F68
extern void* g_000000014B027F70;   // 0x000000014B027F70
extern void* g_000000014B027F78;   // 0x000000014B027F78
extern void* g_000000014B027F80;   // 0x000000014B027F80
extern ComputeTask g_000000014B0277C0;   // 0x000000014B0277C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern ComputeTask g_000000014B027D00;   // 0x000000014B027D00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern ComputeTask g_000000014B027A40;   // 0x000000014B027A40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001430B4E70
void sub_00000001430B4E70(Context_1430B4E70* pArg1)
{
    g_000000014B027CA8.sub_00000001430BCF30(16);
    g_000000014B027CE0.sub_00000001430BCEF0(16);
    g_000000014B027A28 = sub_000000014038F960()->FindRuntimeTexture("Fluid Simulation");
    TextureDesc_14101D820 tTexture;
    tTexture.n00 = 2;
    tTexture.n08 = 50;
    tTexture.n14 = 256;
    tTexture.n18 = 256;
    tTexture.n04 = sub_0000000141023070(2, 1);
    tTexture.m40 = "Fluid";
    pArg1->p10->vf108(&tTexture, 5, &g_000000014B027A28->p08);
    ViewDesc_14101D960 tView;
    tView.p00 = g_000000014B027A28->p08;
    tView.m20 = "Fluid";
    pArg1->p10->vf111(&tView, &g_000000014B027A28->pF8);
    pArg1->p10->vf113(&tView, &g_000000014B027A28->p18);
    g_000000014B027A28->tF0 = g_000000014B027A28->sub_0000000142CC32B0();
    BufferDesc_14101C9F0 tBuffer1;
    tBuffer1.n00 = 2;
    tBuffer1.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 0x400), 512);
    tBuffer1.n10 = 32;
    tBuffer1.n0C = tBuffer1.n10 * 512;
    tBuffer1.m18 = "Fluid Particle States";
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fluid.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0(pArg1->p10->vf2(&tBuffer1, 7, &g_000000014B027F68)) || false), "false");
    BufferView_142C99C60 tView1;
    tView1.p00 = g_000000014B027F68;
    tView1.n08 = 1;
    tView1.n10 = 512;
    tView1.n0C = 0;
    tView1.m18 = "Wave Particle States View";
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fluid.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0(pArg1->p10->vf4(&tView1, &g_000000014B027F70)) || false), "false");
    const int nTiles = 0x400;
    BufferDesc_14101C9F0 tBuffer2;
    tBuffer2.n00 = 2;
    tBuffer2.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 0x400), 512);
    tBuffer2.n10 = 64;
    tBuffer2.n0C = tBuffer2.n10 * nTiles;
    tBuffer2.m18 = "Tile Influence Bitmask";
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fluid.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0(pArg1->p10->vf2(&tBuffer2, 7, &g_000000014B027F78)) || false), "false");
    BufferView_142C99C60 tView2;
    tView2.p00 = g_000000014B027F78;
    tView2.n08 = 1;
    tView2.n10 = nTiles;
    tView2.n0C = 0;
    tView2.m18 = "Tile Influence Bitmask View";
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fluid.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0(pArg1->p10->vf4(&tView2, &g_000000014B027F80)) || false), "false");
    {
        const int nGroups = 8;
        ComputeTaskDesc tDesc = ComputeTaskBuilder()
            .sub_0000000142CC6960("fluid_sim_update_c")
            .sub_0000000142CC9120(nGroups, 1, 1)
            .sub_0000000142D6C700(11, { tView1 })
            .sub_00000001430BADF0(3, 16, Lambda_1430B8870{});
        g_000000014B0277C0.Create("Fluid Update", tDesc);
    }
    {
        const int nGroups = 4;
        ComputeTaskDesc tDesc = ComputeTaskBuilder()
            .sub_0000000142CC6960("fluid_sim_cull_c")
            .sub_0000000142CC9120(nGroups, nGroups, 1)
            .sub_0000000142D6C700(11, { tView1, tView2 });
        g_000000014B027D00.Create("Fluid Cull", tDesc);
    }
    {
        ComputeTaskDesc tDesc = ComputeTaskBuilder()
            .sub_0000000142CC6960("fluid_sim_accumulate_c")
            .sub_0000000142CC9120(32, 32, 1)
            .sub_0000000142D6C940(12, { g_000000014B027A28->p18 })
            .sub_0000000142D6C700(11, { tView1, tView2 });
        g_000000014B027A40.Create("fluid Accumulate", tDesc);
    }
}
