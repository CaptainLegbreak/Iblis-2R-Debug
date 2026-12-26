// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_CAPTURE(...) __VA_ARGS__
#define D2_ASSERT_CAPTURE(capture, expr, text, message, report, ...) \
    ((void)((expr) || ([D2_CAPTURE capture](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct sub_000000014033A950_Object;
struct Object_142CC6A20;
struct Object_142CC6A20_1;
struct Object_142CC6A20_2;
struct Object_142CC6A20_3;
struct Object_142CC6A20_2;
struct Object_142CC6A20_2;
struct Object_142CC6A20_6;
struct Object_142CC6A20_2;
struct Object_142CC6A20_2;
struct Object_142CC6A20_2;
struct Object_142CC6A20_10;
struct Object_142CC6A20_11;
struct Object_142CC6A20_12;
struct Object_142CC6A20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    void sub_0000000142CC6A20();
};
struct Object_142CC6A20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142CC6A20_2
{
    void* _unk0x00[3];
};
struct __declspec(align(16)) Object_142CC6A20_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_142CC6A20_6
{
    void* _unk0x00[4];
};
struct Object_142CC6A20_10
{
    void* _unk0x00[3];
};
struct Object_142CC6A20_11
{
    void* _unk0x00[23];
    void* pB8;                          // 0xB8
};
struct Object_142CC6A20_12
{
    long long _unk0x00[24];
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_0000000140A287E0(D2AssertSite*, const char*, void* const&);   // 0x0000000140A287E0
// iblis: differs the variables are handed on by their address
void* sub_000000014112D080(void*, int);   // 0x000000014112D080
void Object_142B3BB70(void*, void*);   // 0x0000000142B3BB70
float sub_0000000142B3E7D0(void*);   // 0x0000000142B3E7D0
bool sub_0000000142B3FDC0(void*, void*);   // 0x0000000142B3FDC0
void* sub_0000000142B40930(void*);   // 0x0000000142B40930
void sub_0000000142B41120(void*);   // 0x0000000142B41120
void* sub_0000000142B563F0(void*, void*);   // 0x0000000142B563F0
void* sub_0000000142B57B60(void*, void*);   // 0x0000000142B57B60
bool sub_0000000142C00850(Object_142CC6A20_2, void*, unsigned char);   // 0x0000000142C00850
// iblis: differs a struct is passed by value
void* sub_0000000142CC3130(void*, void*);   // 0x0000000142CC3130
int sub_0000000142CC3F20(void*);   // 0x0000000142CC3F20
bool sub_0000000142CEB9C0(void*);   // 0x0000000142CEB9C0
void sub_000000014378FC10();   // 0x000000014378FC10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142CC6A20
void Object_142CC6A20::sub_0000000142CC6A20()
{
    unsigned char nLocal1 = 1;
    Object_142CC6A20_3 tLocal7;
    while (nLocal1)
    {
        void* pLocal2;
        Lock_143E5C680(&pLocal2, &this->n48);
        Object_142CC6A20_1 tLocal4 = {};
        unsigned char nLocal3 = tLocal4.n00;
        unsigned char nLocal5 = nLocal3;
        void* pLocal6 = &this->n50;
        Object_142CC6A20_2 tLocal8;
        tLocal8 = *(Object_142CC6A20_2*)sub_0000000142B57B60(pLocal6, &tLocal7.n18);
        Object_142CC6A20_2 tLocal9;
        tLocal9 = tLocal8;
        void* pLocal10 = &this->n50;
        Object_142CC6A20_2 tLocal12;
        Object_142CC6A20_6 tLocal11;
        tLocal12 = *(Object_142CC6A20_2*)sub_0000000142B563F0(pLocal10, &tLocal11);
        Object_142CC6A20_2 tLocal13;
        tLocal13 = tLocal12;
        Object_142CC6A20_2 tLocal14;
        tLocal14 = tLocal9;
        nLocal1 = (unsigned char)sub_0000000142C00850(tLocal13, &tLocal14, nLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        if (nLocal1)
        {
            sub_000000014378FC10();
        }
    }
    void* pLocal15;
    Lock_143E5C680(&pLocal15, &this->n48);
    void* pLocal16 = &this->n50;
    Object_142CC6A20_10 tLocal17;
    sub_0000000142B563F0(pLocal16, &tLocal17);
    sub_0000000142B57B60(pLocal16, &tLocal7);
    for (; sub_0000000142B3FDC0(&tLocal17, &tLocal7); sub_0000000142B41120(&tLocal17))
    {
        Object_142CC6A20_11 tLocal18;
        Object_142B3BB70(&tLocal18, sub_0000000142B40930(&tLocal17));
        int nLocal19 = sub_0000000142CC3F20(tLocal18.pB8);
        Object_142CC6A20_12 tLocal21;
        void* pLocal20 = c_str(sub_0000000142CC3130(&tLocal21, tLocal18.pB8));
        LogWrite("AssetCache", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\AssetCache.h", 368, "An asset has been leaked! %s has still has %u references at shutdown!", pLocal20, nLocal19);
        FreeBuffer(*(Buffer*)(&tLocal21));
        sub_0000000142B3E7D0(&tLocal18);
    }
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\AssetCache.h"
    BC_ASSERT_WITH(sub_0000000142CEB9C0(&this->n50), "m_assets.empty()", "\"Assets have been leaked! See log for details.\"", sub_0000000140A287E0, "Assets have been leaked! See log for details.", c_str(&this->n00));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal15));
    void* pLocal22 = &this->n40;
    void* pLocal23 = sub_000000014112D080(pLocal22, 5);
    void* pLocal24 = c_str(&this->n00);
    LogWrite("AssetCache", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\AssetCache.h", 374, "Asset cache peak %s %u", pLocal24, pLocal23);
}
