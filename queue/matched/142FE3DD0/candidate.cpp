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

struct Buffer;
struct D2AssertSite;
struct sub_000000014033A950_Object;
struct Object_142FE3DD0;
struct Object_142FE3DD0_1;
struct Object_142FE3DD0_2;
struct Object_142FE3DD0_3;
struct Object_142FE3DD0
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
struct Object_142FE3DD0_1
{
    long long _unk0x00[24];
};
struct Object_142FE3DD0_2
{
    void* _unk0x00[3];
};
struct Object_142FE3DD0_3
{
    void* _unk0x00[4];
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001412D3D20(void*, void*);   // 0x00000001412D3D20
void* sub_00000001413E3820(void*, void*);   // 0x00000001413E3820
void* sub_00000001413E83A0(void*, void*, void*);   // 0x00000001413E83A0
bool sub_00000001414F48B0(D2AssertSite*, const char*, void* const&);   // 0x00000001414F48B0
// iblis: differs the variables are handed on by their address
void sub_0000000142FE3FD0(void*, void*);   // 0x0000000142FE3FD0
void sub_0000000142FE5360(void*, void*);   // 0x0000000142FE5360
void sub_000000014301FB60(void*, void*);   // 0x000000014301FB60
int sub_000000014301FBA0(void*);   // 0x000000014301FBA0
void sub_000000014301FBD0(void*);   // 0x000000014301FBD0

// 0x0000000142FE3DD0
void sub_0000000142FE3DD0(Object_142FE3DD0* pArg1, void* pArg2)
{
    bool bStored = false;
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n48);
    if (!sub_000000014301FBA0(pArg2))
    {
        Object_142FE3DD0_1 tLocal2;
        sub_000000014301FB60(&tLocal2, pArg2);
        void* pLocal3 = &pArg1->n50;
        Object_142FE3DD0_2 tLocal5;
        void* pLocal4 = sub_00000001413E83A0(pLocal3, &tLocal5, &tLocal2);
        void* pLocal6 = &pArg1->n50;
        Object_142FE3DD0_3 tLocal8;
        void* pLocal7 = sub_00000001413E3820(pLocal6, &tLocal8);
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\AssetCache.h"
        BC_ASSERT_WITH(sub_00000001412D3D20(pLocal4, pLocal7), "m_assets.find(filename) != m_assets.end()", "\"Asset was not stored in the asset cache!\"", sub_00000001414F48B0, "Asset was not stored in the asset cache!", c_str(&tLocal2));
        void* pLocal9 = &pArg1->n50;
        sub_0000000142FE5360(pLocal9, &tLocal2);
        bStored = true;
        sub_000000014301FBD0(pArg2);
        void* pLocal10 = &pArg1->n78;
        sub_0000000142FE3FD0(pLocal10, pArg2);
        sub_000000014033ABD0(&pArg1->n38, 1);
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
