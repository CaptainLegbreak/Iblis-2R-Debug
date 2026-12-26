// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14033A3B0;
struct sub_0000000142E707A0_Record;
struct Object_14316F760;
struct Object_14316F760_1;
struct Object_14316F760_2;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_14316F760
{
    void* _unk0x00[3];
};
struct Object_14316F760_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    int n58;                            // 0x58
};
struct Object_14316F760_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_14316F760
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
    virtual void* vf13(void*, int, int);
};
struct Interface_14316F760_1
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
    virtual void* vf13(void*, int, int);
};
struct Interface_14316F760_2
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
    virtual void* vf13(void*, int, int);
};

extern char g_0000000147F18530[];   // 0x0000000147F18530
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

namespace PopcornFrameData { void Begin(Object_14316F760_1* pArg1, void* pArg2); }
// 0x000000014316F760
void PopcornFrameData::Begin(Object_14316F760_1* pArg1, void* pArg2)
{
    Object_14316F760 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147F18530, 1);
#line 1258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT((!pArg1->n58 || pArg1->n58 == 1), "state == Initial || state == Idle");
    if (*(int*)pArg1) {}
    pArg1->p00 = pArg2;
    pArg1->n20 = 0;
    pArg1->n28 = 0;
    pArg1->n30 = 0;
    pArg1->n58 = 2;
    pArg1->p40 = ((Interface_14316F760*)((Object_14316F760_2*)sub_0000000142B782F0())->p10)->vf13(pArg1->p08, 0, pArg1->n24);
    pArg1->p48 = ((Interface_14316F760_1*)((Object_14316F760_2*)sub_0000000142B782F0())->p10)->vf13(pArg1->p10, 0, pArg1->n2C);
    pArg1->p50 = ((Interface_14316F760_2*)((Object_14316F760_2*)sub_0000000142B782F0())->p10)->vf13(pArg1->p18, 0, pArg1->n34);
#line 1279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(pArg1->p40, "m_mappedIndexData");
#line 1280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(pArg1->p48, "m_mappedVertexData");
#line 1281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(pArg1->p50, "m_mappedVertexFetchedData");
    sub_000000014033AAB0(&tLocal1);
}
