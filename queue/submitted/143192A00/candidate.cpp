// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101C9F0;
struct Object_142C99C60;
struct Object_142DA2520;
struct Object_143192A00;
struct Object_143192A00_1;
struct Object_143192A00_2;
struct Object_143192A00_3;
struct Object_143192A00_4;
struct Object_143192A00_5;
struct Object_143192A00_6;
struct Object_143192A00_7;
struct Object_143192A00_8;
struct Object_143192A00_9;
struct Object_143192A00_10;
struct Object_143192A00_11;
struct Object_143192A00_12;
struct Object_143192A00
{
    Object_143192A00() = default; Object_143192A00(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int _unk0x08;
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    int n20;                            // 0x20
    int _unk0x24;
};
struct Object_143192A00_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143192A00_2
{
    Object_143192A00_1* p00;            // 0x00
};
#pragma pack(push, 1)
struct Object_143192A00_3
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
};
#pragma pack(pop)
struct Object_143192A00_4
{
    char _unk0x00[0x154];
    int n154;                           // 0x154
};
struct Object_143192A00_5
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_143192A00_6
{
    Object_143192A00_5* p00;            // 0x00
};
struct Object_143192A00_7
{
    char _unk0x00[0x10];
    Object_143192A00_6* p10;            // 0x10
};
struct Object_143192A00_8
{
    Object_143192A00_7* p00;            // 0x00
};
struct Object_143192A00_9
{
    void* p00;                          // 0x00
};
struct Object_143192A00_10
{
    void* _unk0x00[2];
};
struct Object_143192A00_11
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
struct Object_143192A00_12
{
    void* p00;                          // 0x00
};
struct Object_143192A00_3;
struct Iface1 { virtual void vf0(); virtual void* vf1(const Object_143192A00_3&, void*); };
struct Iface15 { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void* vf15(); };
struct Interface_143192A00
{
    virtual void vf0();
    virtual void* vf1(void*, void*, void*, unsigned char, void*);
    virtual void* vf2(void*, void*, unsigned char, void*);
    virtual void* vf3(void*, void*, void*);
};
struct Interface_143192A00_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, void*);
};

struct Class_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* _unk0x00[1];
};
extern Object_142DA2520* g_000000014B078800;   // 0x000000014B078800
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142C99C60(Object_142C99C60*);   // 0x0000000142C99C60
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560

// 0x0000000143192A00
void sub_0000000143192A00(Object_143192A00_8* pArg1, Object_143192A00_12* pArg2, void* pArg3, void* pArg4, Object_143192A00_9* pArg5, void* pArg6)
{
    Object_143192A00 tLocal1;
    tLocal1.n20 = 158;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal1));
    tLocal1.n00 = 2;
    tLocal1.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 512), 0x800);
    tLocal1.n10 = 32;
    tLocal1.n0C = tLocal1.n10 * 158;
    ((Class_14101EE10*)(&tLocal1.n18))->operator=(pArg6);
    unsigned char nLocal2 = 0;
    if (g_000000014B078800)
    {
        pArg5->p00 = ((Iface1*)g_000000014B078800)->vf1(Object_143192A00_3{ (unsigned long long)tLocal1.n0C, ((Object_143192A00_4*)((Iface15*)pArg1->p00->p10)->vf15())->n154 }, pArg6);
        void* pLocal5;
        Object_143192A00_10 tLocal6;
#line 594 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143192A00*)pArg1->p00->p10)->vf1(&pLocal5, ((Interface_143192A00_1*)g_000000014B078800)->vf3(&tLocal6, pArg5->p00), &tLocal1, nLocal2, pArg2)), "context->device->CreateBuffer(ctx.s_allocator->GetAddress(allocHandle), desc, initialState, &buffer)");
    }
    else
    {
        void* pLocal7;
#line 599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143192A00*)pArg1->p00->p10)->vf2(&pLocal7, &tLocal1, nLocal2, pArg2)), "context->device->CreateBuffer(desc, initialState, &buffer)");
    }
    Object_143192A00_11 tLocal8;
    sub_0000000142C99C60((Object_142C99C60*)(&tLocal8));
    tLocal8.p00 = pArg2->p00;
    tLocal8.n08 = 1;
    tLocal8.n10 = 158;
    tLocal8.n0C = 0;
    ((Class_14101EE10*)(&tLocal8.n18))->operator=(pArg6);
    void* pLocal9;
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_143192A00*)pArg1->p00->p10)->vf3(&pLocal9, &tLocal8, pArg3)) || false), "false");
}
