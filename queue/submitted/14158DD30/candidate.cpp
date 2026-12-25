// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000141596580(D2AssertSite*, const char*, const char (&)[77]);   // 0x0000000141596580
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message, value) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141596580(&site, message, value); }() && (__debugbreak(), 0))))

struct BiomeSystem;
struct D2AssertSite;
struct IAllocator_415AEB00;
struct Object_14033A3B0;
struct Object_141565750_1;
struct Object_141596AA0;
struct Object_1415B00B0;
struct Object_141621FF0;
struct Object_14158DD30;
struct Object_14158DD30
{
    void* _unk0x00[3];
};
struct Interface_14158DD30
{
    virtual void vf0();
    virtual void vf1();
};

extern char g_0000000145F9C838[];   // 0x0000000145F9C838
extern char g_000000014AAE1E58[];   // 0x000000014AAE1E58
extern char g_000000014AAE1E60[];   // 0x000000014AAE1E60
extern char g_000000014AAE1F10[];   // 0x000000014AAE1F10
extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
extern void* g_000000014AAE1FD0;   // 0x000000014AAE1FD0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
unsigned char sub_000000014103EE00(BiomeSystem*);   // 0x000000014103EE00
void sub_0000000141565750(void*, Object_141565750_1*, void*, void*);   // 0x0000000141565750
void* sub_0000000141596AA0(Object_141596AA0*);   // 0x0000000141596AA0
void sub_0000000141599740(void*, void*);   // 0x0000000141599740
void* sub_000000014161FD60(Object_1415B00B0*);   // 0x000000014161FD60
bool sub_0000000141621FF0(Object_141621FF0*);   // 0x0000000141621FF0
void sub_0000000141637940();   // 0x0000000141637940
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void sub_000000014371AE30();   // 0x000000014371AE30

namespace UISystem {
// 0x000000014158DD30
bool Initialize_14158DD30()
{
    Object_14158DD30 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F9C838, 1);
    sub_0000000141565750(g_000000014AAE1F10, (Object_141565750_1*)bc::AllocatorInstance(), (void*)9437184, (void*)"UI System Pool");
    sub_0000000141565750(g_000000014AAE1E60, (Object_141565750_1*)bc::AllocatorInstance(), (void*)17825792, (void*)"TTF Pool");
    sub_0000000141637940();
#line 428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
    D2_ASSERT_TEXT_MESSAGE(!g_000000014AAE1FC8, "s_panelManager == nullptr", "Double call to %s", "UISystem::Initialize::<lambda_b31f625073bb546177e443f0b3820adb>::operator ()");
    g_000000014AAE1FD0 = sub_0000000141596AA0((Object_141596AA0*)g_000000014AAE1F10);
    void* pLocal2 = sub_0000000140367000((void*)232);
    g_000000014AAE1FC8 = pLocal2 ? sub_000000014161FD60((Object_1415B00B0*)pLocal2) : 0;
    ((Interface_14158DD30*)g_000000014AAE1FC8)->vf1();
    sub_0000000141599740(g_000000014AAE1E58, g_000000014AAE1FC8);
    sub_00000001416D0C20(1);
    sub_000000014371AE30();
    sub_000000014103EE00((BiomeSystem*)"data/hd/env/biome/act2_frontend_biome.json");
    unsigned char nLocal3 = (unsigned char)sub_0000000141621FF0((Object_141621FF0*)g_000000014AAE1FC8);
    sub_000000014033AAB0(&tLocal1);
    return *(bool*)&nLocal3;
}
}
