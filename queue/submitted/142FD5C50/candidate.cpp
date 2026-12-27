// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B80F80;
struct Object_142B80F80_3;
struct Object_142C99E50;
struct Object_142CC2F00;
struct Object_143110580;
struct ShaderManager;
struct sub_0000000142E707A0_Record;
struct Object_142FD5C50;
struct Object_142FD5C50_1;
struct Object_142FD5C50_2;
struct Object_142FD5C50_3;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_142FD5C50
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142FD5C50_1
{
    void* _unk0x00[2];
};
struct Object_142FD5C50_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x45];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x12];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    char _unk0x63[0x25];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    char _unk0x98[0x18];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct Object_142FD5C50_3
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x40];
    void* pD0;                          // 0xD0
};
struct Interface_142FD5C50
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
    virtual void* vf13(TempA, int, int);
};
struct Interface_142FD5C50_1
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
    virtual void* vf13(TempA, int, int);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern void* g_000000014B024728;   // 0x000000014B024728
extern void* g_000000014B024730;   // 0x000000014B024730
extern char g_000000014B024738[];   // 0x000000014B024738
extern char g_000000014B0247F8[];   // 0x000000014B0247F8
extern char g_000000014B0284D8[];   // 0x000000014B0284D8
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000142B6F6B0(void*);   // 0x0000000142B6F6B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142B6F7F0(void*);   // 0x0000000142B6F7F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
// iblis: differs the types here are placeholders, and the code is the same
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142B80F80(Object_142B80F80*, void*, Object_142B80F80_3*);   // 0x0000000142B80F80
namespace Renderer { 
void* CreateRenderPipeline(void*, void*, void*, void*);   // 0x0000000142B810B0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
int sub_0000000142FD67B0(void*);   // 0x0000000142FD67B0
int sub_0000000142FD67C0(void*);   // 0x0000000142FD67C0
bool sub_0000000143110580(void*, int, int, int, Object_143110580*);   // 0x0000000143110580
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern char g_0000000147BA50C0[];   // 0x0000000147BA50C0

// 0x0000000142FD5C50
void sub_0000000142FD5C50()
{
    unsigned int nLocal1 = (unsigned int)((unsigned long long)(unsigned int)sub_0000000142FD67C0(g_0000000147BA50C0) * 48);
    sub_0000000143110580((void*)"Vertex Buffer", 2, nLocal1, 48, (Object_143110580*)(&g_000000014B024728));
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp"
    D2_ASSERT_TEXT(g_000000014B024728, "s_skyboxVB");
    void* pLocal2 = ((Object_142FD5C50*)sub_0000000142B782F0())->p10;
    void* pLocal3 = ((Interface_142FD5C50*)pLocal2)->vf13(TempA{ g_000000014B024728 }, 0, 0);
    memcpy(pLocal3, g_0000000147BA50C0, (unsigned long long)nLocal1);
    unsigned int nLocal4 = (unsigned int)((unsigned long long)(unsigned int)sub_0000000142FD67B0((void*)"") << 2);
    sub_0000000143110580((void*)"Index Buffer", 1, nLocal4, 4, (Object_143110580*)(&g_000000014B024730));
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp"
    D2_ASSERT_TEXT(g_000000014B024730, "s_skyboxIB");
    void* pLocal5 = ((Object_142FD5C50*)sub_0000000142B782F0())->p10;
    void* pLocal6 = ((Interface_142FD5C50_1*)pLocal5)->vf13(TempA{ g_000000014B024730 }, 0, 0);
    memcpy(pLocal6, (const void*)"", (unsigned long long)nLocal4);
    void* pLocal7 = sub_0000000142B63A00();
    Object_142FD5C50_1 tLocal8;
    sub_0000000142B6ECA0(g_000000014B0247F8, sub_0000000142B72160((ShaderManager*)pLocal7, &tLocal8, (void*)"skybox", (void*)"skybox"));
    ((SharedRef_1407E4300*)(&tLocal8))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal9 = sub_0000000141024B10(sub_0000000142B78350());
    Object_142FD5C50_2 tLocal10;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal10));
    tLocal10.p00 = sub_0000000142CC2F00((Object_142CC2F00*)pLocal9);
    tLocal10.p88 = ((Object_142FD5C50_3*)sub_0000000142B6F7F0(g_000000014B0247F8))->p88;
    tLocal10.p90 = ((Object_142FD5C50_3*)sub_0000000142B6F7F0(g_000000014B0247F8))->pD0;
    tLocal10.nB0 = 1;
    tLocal10.pB8 = g_000000014B0284D8;
    tLocal10.nC0 = 3;
    tLocal10.n61 = 0;
    tLocal10.n60 = 1;
    tLocal10.n62 = 2;
    tLocal10.n4D = 0;
    void* pLocal11 = sub_0000000142B78350();
    if (!sub_0000000142B80F80((Object_142B80F80*)pLocal11, (void*)1, (Object_142B80F80_3*)((char*)&tLocal10 + 112)))
    {
        LogWrite("ImageBasedLighting", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp", 227, "Failed to query frame buffer for ForwardPass when creating the Skybox Pipeline.");
    }
    sub_000000014101EE10((char*)&tLocal10 + 128, (void*)"Skybox Pipeline");
    void* pLocal12 = sub_0000000142B78350();
    void* pLocal13 = sub_0000000142B76010(g_000000014B0247F8);
    void* pLocal14;
    sub_0000000142CA1670(g_000000014B024738, Renderer::CreateRenderPipeline(pLocal12, &pLocal14, &tLocal10, pLocal13));
    sub_0000000142B6E870(&pLocal14);
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6B0(g_000000014B024738), "s_skyboxPipeline");
}
