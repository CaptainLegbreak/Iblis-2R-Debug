// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct Object_143192FB0_4;
struct Iface1 { virtual void vf0(); virtual void* vf1(const Object_143192FB0_4&, void*); };
struct Iface15 { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void* vf15(); };
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_14101C9F0;
struct Object_142C99C60;
struct Object_142DA2520;
struct Object_143192FB0;
struct Object_143192FB0_1;
struct Object_143192FB0_2;
struct Object_143192FB0_3;
struct Object_143192FB0_4;
struct Object_143192FB0_5;
struct Object_143192FB0_6;
struct Object_143192FB0_7;
struct Object_143192FB0_8;
struct Object_143192FB0_9;
struct Object_143192FB0_10;
struct Object_143192FB0_11;
struct Object_143192FB0_12;
struct Object_143192FB0
{
    Object_143192FB0() = default; Object_143192FB0(int);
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
};
struct Object_143192FB0_1
{
    Object_143192FB0_8* p00;            // 0x00
    char _unk0x08[0x8];
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
};
struct Object_143192FB0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143192FB0_3
{
    Object_143192FB0_2* p00;            // 0x00
};
#pragma pack(push, 1)
struct Object_143192FB0_4
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
};
#pragma pack(pop)
struct Object_143192FB0_5
{
    char _unk0x00[0x154];
    int n154;                           // 0x154
};
struct Object_143192FB0_6
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_143192FB0_7
{
    Object_143192FB0_6* p00;            // 0x00
};
struct Object_143192FB0_8
{
    char _unk0x00[0x10];
    Object_143192FB0_7* p10;            // 0x10
};
struct Object_143192FB0_9
{
    void* p00;                          // 0x00
};
struct Object_143192FB0_10
{
    void* _unk0x00[2];
};
struct Object_143192FB0_11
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
struct Object_143192FB0_12
{
    void* p00;                          // 0x00
};
struct Interface_143192FB0
{
    virtual void vf0();
    virtual void* vf1(void*, void*, void*, unsigned char, void*);
    virtual void* vf2(void*, void*, unsigned char, void*);
    virtual void* vf3(void*, void*, void*);
};
struct Interface_143192FB0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, void*);
};

extern Object_142DA2520* g_000000014B078800;   // 0x000000014B078800
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
struct Name_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* p00;
};
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142C99C60(Object_142C99C60*);   // 0x0000000142C99C60
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
void sub_0000000143197090(void*, void*);   // 0x0000000143197090

// 0x0000000143192FB0
void sub_0000000143192FB0(Object_143192FB0_1* pArg1, Object_143192FB0_12* pArg2, void* pArg3, void* pArg4, Object_143192FB0_9* pArg5, void* pArg6)
{
    Object_143192FB0 tLocal1;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal1));
    tLocal1.n00 = 2;
    tLocal1.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 512), 0x800);
    tLocal1.n10 = 48;
    tLocal1.n0C = (unsigned int)((unsigned long long)pArg1->n10 * 0x6000 * (unsigned long long)pArg1->n14);
    ((Name_14101EE10*)&tLocal1.n18)->operator=(pArg6);
    unsigned char nLocal2 = 0;
    if (g_000000014B078800)
    {
        pArg5->p00 = ((Iface1*)g_000000014B078800)->vf1(Object_143192FB0_4{ (unsigned long long)tLocal1.n0C, ((Object_143192FB0_5*)((Iface15*)pArg1->p00->p10)->vf15())->n154 }, pArg6);
        Object_143192FB0_10 tLocal6;
        void* pLocal5;
#line 534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143192FB0*)pArg1->p00->p10)->vf1(&pLocal5, ((Interface_143192FB0_1*)g_000000014B078800)->vf3(&tLocal6, pArg5->p00), &tLocal1, nLocal2, pArg2)), "context->device->CreateBuffer(ctx.s_allocator->GetAddress(allocHandle), desc, initialState, &buffer)");
    }
    else
    {
        void* pLocal7;
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143192FB0*)pArg1->p00->p10)->vf2(&pLocal7, &tLocal1, nLocal2, pArg2)), "context->device->CreateBuffer(desc, initialState, &buffer)");
    }
    int nLocal8 = (int)((unsigned long long)pArg1->n10 * 512);
    unsigned int nLocal9 = 0;
    for (; nLocal9 < pArg1->n14; ++nLocal9)
    {
        Object_143192FB0_11 tLocal10;
        sub_0000000142C99C60((Object_142C99C60*)(&tLocal10));
        tLocal10.p00 = pArg2->p00;
        tLocal10.n08 = 1;
        tLocal10.n10 = nLocal8;
        tLocal10.n0C = nLocal9 * nLocal8;
        ((Name_14101EE10*)&tLocal10.n18)->operator=(pArg6);
        void* pLocal11;
        void* pLocal12;
#line 555 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143192FB0*)pArg1->p00->p10)->vf3(&pLocal11, &tLocal10, &pLocal12)), "context->device->CreateBufferView(viewDesc, &additionalView)");
        sub_0000000143197090(pArg4, &pLocal12);
    }
}
