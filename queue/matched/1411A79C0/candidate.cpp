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

struct D2AssertSite;
struct Object_14112D530;
struct Object_14112D530_1;
struct Object_14117F970;
struct Object_14117F970_1;
struct Object_141233040;
struct Object_1411A79C0;
struct Object_1411A79C0_1;
struct Object_1411A79C0_2;
struct Object_1411A79C0_3;
struct Object_1411A79C0_4;
struct Object_1411A79C0_5;
struct Object_1411A79C0_6;
struct Object_1411A79C0_7;
struct Object_1411A79C0_8;
struct Object_1411A79C0
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_1411A79C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1411A79C0_2
{
    void* _unk0x00[3];
};
struct Object_1411A79C0_3
{
    void* _unk0x00[2];
};
struct Object_1411A79C0_4
{
    void* _unk0x00[4];
};
struct Object_1411A79C0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1411A79C0_6
{
    void* _unk0x00[3];
};
struct Object_1411A79C0_7
{
    void* _unk0x00[2];
};
struct Object_1411A79C0_8
{
    unsigned char n00;                  // 0x00
};

struct Scoped_1434D0C70_2
{
    ~Scoped_1434D0C70_2();   // 0x00000001412C7800
    void* _unk0x00[1];
};
void* sub_0000000141119D90(void*);   // 0x0000000141119D90
void* sub_0000000141126DB0(void*);   // 0x0000000141126DB0
int sub_000000014112A500(void*);   // 0x000000014112A500
void* sub_000000014112D530(Object_14112D530_1*, Object_14112D530*);   // 0x000000014112D530
void* sub_0000000141170F10(void*);   // 0x0000000141170F10
void* sub_000000014117F970(Object_14117F970*, Object_14117F970_1*);   // 0x000000014117F970
bool sub_000000014119ECE0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x000000014119ECE0
// iblis: differs the variables are handed on by their address
void* sub_0000000141233040(Object_141233040*, void*, void*);   // 0x0000000141233040
void* sub_000000014124B9B0(void*);   // 0x000000014124B9B0
void* sub_000000014124D480(void*);   // 0x000000014124D480
void* sub_0000000141262E00(void*, void*, void*);   // 0x0000000141262E00
void* sub_0000000141293050(void*);   // 0x0000000141293050
void* sub_00000001412B0020(void**, void*);   // 0x00000001412B0020
void* sub_00000001413846E0(void*);   // 0x00000001413846E0

// 0x00000001411A79C0
bool sub_00000001411A79C0(Object_1411A79C0_1* pArg1)
{
    Object_1411A79C0 tLocal1;
    sub_00000001412B0020((void**)(&tLocal1), &pArg1->n08);
    void* pLocal2 = sub_0000000141119D90(pArg1);
    Object_1411A79C0_2 tLocal4;
    int nLocal3 = sub_000000014112A500(sub_0000000141293050(&tLocal4));
    Object_1411A79C0_3 tLocal5;
    sub_000000014117F970((Object_14117F970*)(&tLocal1.n08), (Object_14117F970_1*)sub_0000000141262E00(&tLocal5, &nLocal3, &pLocal2));
    void* pLocal6 = &pArg1->n10;
    Object_1411A79C0_4 tLocal7;
    sub_0000000141233040((Object_141233040*)pLocal6, &tLocal7, &tLocal1.n08);
    void* pLocal8 = &tLocal7;
    void* pLocal9 = sub_000000014124D480(sub_0000000141170F10(pLocal8));
    Object_1411A79C0_8* pLocal10 = (Object_1411A79C0_8*)sub_000000014124B9B0(sub_0000000141170F10(pLocal8));
    void* pLocal11 = ((Object_1411A79C0_5*)sub_00000001413846E0(pLocal9))->p08;
    void* pLocal13;
    void* pLocal12 = pLocal13;
    Object_1411A79C0_6 tLocal15;
    void* pLocal14 = sub_0000000141293050(&tLocal15);
    Object_1411A79C0_7 tLocal17;
    void* pLocal16 = sub_0000000141126DB0(sub_000000014112D530((Object_14112D530_1*)pLocal14, (Object_14112D530*)(&tLocal17)));
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\const_registry.h"
    BC_ASSERT_WITH((pLocal10->n00 || pLocal11 == pLocal12), "owner == caller", "\"Two threads are attempting to access the same component pool using unsafe()!\"", sub_000000014119ECE0, "Two threads are attempting to access the same component pool using unsafe()!", &pLocal12, &pLocal11, &pLocal16);
    bool nLocal18 = pLocal10->n00 || pLocal11 == pLocal12;
    ((Scoped_1434D0C70_2*)(&tLocal1))->Scoped_1434D0C70_2::~Scoped_1434D0C70_2();
    return (bool)nLocal18;
}
