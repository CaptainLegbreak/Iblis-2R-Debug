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

struct Object_142FFAD80;
struct Object_142FFDD00;
struct Object_143005CD0;
struct Object_142FFAFD0;
struct Object_142FFAFD0_1;
struct Object_142FFAFD0_2;
struct Object_142FFAFD0_3;
struct Object_142FFAFD0_3;
struct Object_142FFAFD0
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
    char _unk0xE0[0xB8];
    unsigned char n198;                 // 0x198
};
#pragma pack(push, 1)
struct Object_142FFAFD0_1
{
    char _unk0x00[0x78];
    int n78;                            // 0x78
    void* p7C;                          // 0x7C
};
#pragma pack(pop)
struct Object_142FFAFD0_2
{
    long long _unk0x00[22];
};
struct alignas(8) Object_142FFAFD0_3
{
    void* _unk0x00[22];
};

bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void sub_0000000142FFAD80(Object_142FFAD80*);   // 0x0000000142FFAD80
void* sub_0000000142FFDD00(Object_142FFDD00*);   // 0x0000000142FFDD00
void* sub_0000000142FFE320(void*, void*);   // 0x0000000142FFE320
void* sub_0000000142FFF230(void*);   // 0x0000000142FFF230
void sub_0000000143000DA0(void*, void*);   // 0x0000000143000DA0
void sub_0000000143005CD0(Object_143005CD0*, void*);   // 0x0000000143005CD0

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000141547830(void*, void*, void*);   // 0x0000000141547830
// iblis: differs what a check hands on is known by its address here

// 0x0000000142FFAFD0
void sub_0000000142FFAFD0(Object_142FFAFD0* pArg1)
{
    Object_142FFAFD0_1* pLocal1 = (Object_142FFAFD0_1*)pArg1->pD8;
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_asset.cpp"
    BC_ASSERT_SAY(pLocal1, (&c0 = *(char*)pArg1), "fileInfo != nullptr", "\"Loaded granny animation with invalid file info!\"", void* pLocal1 = c_str(sub_0000000141119B50((&c0))); return sub_0000000141547830(&site, (void*)"Loaded granny animation with invalid file info!", &pLocal1););
    void* pLocal2 = &pArg1->n198;
    sub_0000000143000DA0(pLocal2, (void*)(long long)pLocal1->n78);
    int nLocal3 = 0;
    for (; nLocal3 < pLocal1->n78; ++nLocal3)
    {
        Object_142FFAFD0_2 tLocal4 = {};
        sub_0000000142FFDD00((Object_142FFDD00*)(&tLocal4));
        sub_0000000143005CD0((Object_143005CD0*)(&tLocal4), (void*)((long long*)pLocal1->p7C)[nLocal3]);
        Object_142FFAFD0_3 tLocal5;
        tLocal5 = *(Object_142FFAFD0_3*)(&tLocal4);
        void* pLocal6 = &pArg1->n198;
        *(Object_142FFAFD0_3*)sub_0000000142FFE320(pLocal6, sub_0000000142FFF230(&tLocal4)) = tLocal5;
    }
    sub_000000014154FB30(pArg1);
    sub_0000000142FFAD80((Object_142FFAD80*)pArg1);
}
