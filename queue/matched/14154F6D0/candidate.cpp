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

struct Buffer;
struct sub_000000014033A950_Object;
struct Object_14154F6D0;
struct Object_14154F6D0_1;
struct Object_14154F6D0_2;
struct Object_14154F6D0_3;
struct Object_14154F6D0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};
struct Object_14154F6D0_1
{
    long long _unk0x00[24];
};
struct Object_14154F6D0_2
{
    void* _unk0x00[3];
};
struct Object_14154F6D0_3
{
    void* _unk0x00[3];
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_000000014154A150(void*, void*);   // 0x000000014154A150
void* sub_000000014154B8D0(void*, void*);   // 0x000000014154B8D0
void* sub_000000014154BA30(void*, void*, void*);   // 0x000000014154BA30
int sub_000000014154F8E0(void*);   // 0x000000014154F8E0
void sub_000000014154F910(void*, void*);   // 0x000000014154F910
void sub_000000014154F950(void*);   // 0x000000014154F950
void sub_000000014154FA30(void*, void*);   // 0x000000014154FA30
void sub_0000000141550550(void*, void*);   // 0x0000000141550550

void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001414F48B0(void*, void*, void*);   // 0x00000001414F48B0
// iblis: differs what a check hands on is known by its address here

// 0x000000014154F6D0
void sub_000000014154F6D0(Object_14154F6D0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pArg1->n48);
    if (!sub_000000014154F8E0(pArg2))
    {
        Object_14154F6D0_1 tLocal3;
        sub_000000014154FA30(&tLocal3, pArg2);
        void* pLocal4 = &pArg1->n50;
        Object_14154F6D0_2 tLocal6;
        void* pLocal5 = sub_000000014154BA30(pLocal4, &tLocal6, &tLocal3);
        void* pLocal7 = &pArg1->n50;
        Object_14154F6D0_3 tLocal9;
        void* pLocal8 = sub_000000014154B8D0(pLocal7, &tLocal9);
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\AssetCache.h"
        BC_ASSERT_SAY(sub_000000014154A150(pLocal5, pLocal8), (&c0 = *(char*)(&tLocal3)), "m_assets.find(filename) != m_assets.end()", "\"Asset was not stored in the asset cache!\"", void* pLocal1 = c_str((&c0)); return sub_00000001414F48B0(&site, (void*)"Asset was not stored in the asset cache!", &pLocal1););
        void* pLocal10 = &pArg1->n50;
        sub_0000000141550550(pLocal10, &tLocal3);
        nLocal1 = 1;
        sub_000000014033ABD0(&pArg1->n38, 1);
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    if (nLocal1)
    {
        sub_000000014154F950(pArg2);
        void* pLocal11 = &pArg1->n78;
        sub_000000014154F910(pLocal11, pArg2);
    }
}
