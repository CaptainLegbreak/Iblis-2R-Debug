// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_143509610;
struct Object_14350A120;
struct Object_14352A9A0_2;
struct Object_14352A9A0_3;
struct Object_143536CE0;
struct Object_143507350;
struct Object_143507350_1;
struct Object_143507350_2;
struct Object_143507350_3;
struct Object_143507350_4;
struct Object_143507350_5;
struct Object_143507350
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_143507350_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    void* p78;                          // 0x78
};
struct Object_143507350_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    void* p50;                          // 0x50
    char _unk0x58[0x14];
    int n6C;                            // 0x6C
    void* p70;                          // 0x70
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0x10];
    void* p90;                          // 0x90
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    char _unk0xB8[0x10];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x27];
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    char _unk0x100[0x10];
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    char _unk0x120[0x10];
    void* p130;                         // 0x130
    void* p138;                         // 0x138
    char _unk0x140[0x10];
};
struct Object_143507350_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143507350_4
{
    long long _unk0x00[2];
};
struct Object_143507350_5
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1F];
    unsigned char n31;                  // 0x31
    char _unk0x32[0x36];
    void* p68;                          // 0x68
    char _unk0x70[0x10];
    void* p80;                          // 0x80
    int n88;                            // 0x88
    char _unk0x8C[0xC];
    void* p98;                          // 0x98
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
long long sub_0000000143508A50(void*, void*, void*, void*, void*, ...);   // 0x0000000143508A50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001435092A0(void*, void*);   // 0x00000001435092A0
void sub_00000001435095F0(void*, int);   // 0x00000001435095F0
void* sub_0000000143509610(Object_143509610*);   // 0x0000000143509610
bool sub_000000014350A120(Object_14350A120*, int);   // 0x000000014350A120
void* sub_000000014352A9A0(Object_14352A9A0_3*, Object_14352A9A0_2*);   // 0x000000014352A9A0
void* tactResultString(unsigned char);   // 0x0000000143533950
void* sub_00000001435368F0(void*);   // 0x00000001435368F0
void sub_0000000143536CE0(Object_143536CE0*);   // 0x0000000143536CE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct D2DetailedAssertSite;
struct Object_143509E00;
struct Object_143509E00
{
    unsigned char n00;                  // 0x00
};
bool sub_0000000143509160(D2DetailedAssertSite*, void*, void*);   // 0x0000000143509160
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Alloc_143507350
{
    Alloc_143507350();   // 0x0000000140335370
    char a00;
};
struct E_143507350_8
{
    E_143507350_8(void const*, const Alloc_143507350&);   // 0x00000001403353E0
    ~E_143507350_8();   // 0x0000000140335510
    void* a00[5];
};
struct Class_143507350
{
    Class_143507350(Object_143507350_1* pArg2);
    void* m0;
    E_143507350_8 m8;
};

// iblis: differs what a check hands on is known by its address here

// 0x0000000143507350
Class_143507350::Class_143507350(Object_143507350_1* pArg2)
    : m0(0),
      m8(pArg2->p78, Alloc_143507350())
{
    sub_00000001435095F0(&((Object_143507350*)this)->n30, pArg2->n00);
    Object_143507350_2 tLocal2;
    sub_0000000143509610((Object_143509610*)(&tLocal2));
    tLocal2.p08 = c_str(&((Object_143507350*)this)->n08);
    tLocal2.pF0 = pArg2->p50;
    tLocal2.pF8 = pArg2->p58;
    tLocal2.p70 = pArg2->p08;
    tLocal2.n78 = pArg2->n10;
    tLocal2.n7C = pArg2->n14;
    tLocal2.p110 = pArg2->p18;
    tLocal2.p118 = pArg2->p20;
    tLocal2.p90 = pArg2->p28;
    tLocal2.n98 = pArg2->n30;
    tLocal2.n9C = pArg2->n34;
    tLocal2.nA0 = pArg2->n38;
    tLocal2.pA8 = pArg2->p40;
    tLocal2.pB0 = pArg2->p48;
    Object_143507350_3* pLocal3 = 0;
    if (!sub_000000014350A120((Object_14350A120*)(&((Object_143507350*)this)->n30), 2))
    {
        tLocal2.n00 = 0;
        tLocal2.nC8 = 0;
        pLocal3 = (Object_143507350_3*)sub_00000001435368F0(sub_0000000140396840(&pArg2->n68));
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
        D2_ASSERT_TEXT_MESSAGE(pLocal3->p10, "inst_info->activeBuildInfo", "No Active Build Info was found");
        Object_143507350_5* pLocal4 = (Object_143507350_5*)pLocal3->p10;
        *(Object_143507350_4*)(&tLocal2.n10) = *(Object_143507350_4*)(&pLocal4->n11);
        *(Object_143507350_4*)(&tLocal2.n28) = *(Object_143507350_4*)(&pLocal4->n31);
        tLocal2.p38 = pLocal4->p68;
        tLocal2.p40 = pLocal4->p80;
        tLocal2.n48 = pLocal4->n88;
        tLocal2.p50 = pLocal4->p98;
        if (sub_000000014350A120((Object_14350A120*)(&((Object_143507350*)this)->n30), 1))
        {
            tLocal2.n6C = 1;
        }
    }
    else
    {
        if (false)
        {
            sub_00000001435092A0(&pArg2->n60, &pArg2->n68);
        }
        tLocal2.n00 = 2;
        tLocal2.p20 = (void*)".build.config";
        tLocal2.p130 = (void*)sub_0000000143508A50;
        tLocal2.p138 = pArg2->p78;
    }
    E8 nLocal5 = (E8)0;
    ((Object_143507350*)this)->p00 = sub_000000014352A9A0((Object_14352A9A0_3*)(&tLocal2), (Object_14352A9A0_2*)(&nLocal5));
    sub_0000000143536CE0((Object_143536CE0*)pLocal3);
    if (nLocal5 != E8() && true)
    {
        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp", 110, "TACT Failed to create an instance. [%x, %s]", (void*)(unsigned long long)(unsigned int)(int)nLocal5, tactResultString((unsigned char)nLocal5));
    }
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    BC_ASSERT_SAY(((Object_143507350*)this)->p00, (&c0 = *(Object_143509E00*)(&nLocal5)), "_tact_instance != nullptr", "result", void* pLocal1 = tactResultString((&c0)->n00); return sub_0000000143509160((D2DetailedAssertSite*)&site, (&c0), &pLocal1););
}
