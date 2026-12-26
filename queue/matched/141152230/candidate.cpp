// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE8E0(D2AssertSite*, const char*, ...);   // 0x00000001403AE8E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_140384160;
struct Object_140680A10;
struct Object_141109EC0;
struct Object_1412C3FF0;
struct Object_1413D59D0;
struct Object_14149F9A0;
struct Object_1414DAAA0;
struct Object_1414DAAA0_1;
struct Vector3_14046D2F0;
struct Object_141152230;
struct Object_141152230_1;
struct Object_141152230_2;
struct Object_141152230_3;
struct Object_141152230_4;
struct Object_141152230_5;
struct Object_141152230_6;
struct Object_141152230_7;
struct Object_141152230_8;
struct Object_141152230_9;
struct Object_141152230
{
    void* _unk0x00[2];
};
struct Object_141152230_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141152230_2
{
    void* _unk0x00[1];
    int _unk0x08;
    float f0C;                          // 0x0C
    void* _unk0x10[3];
    int _unk0x28;
    float f2C;                          // 0x2C
    void* _unk0x30[2];
};
struct Object_141152230_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned long long n48;             // 0x48
};
struct Object_141152230_4
{
    int n00;                            // 0x00
};
struct Object_141152230_5
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    char _unk0x34[0xC];
};
struct Object_141152230_6
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_141152230_7
{
    unsigned short n00, n02, n04;
};
struct Object_141152230_8
{
    void* _unk0x00[2];
};
struct Object_141152230_9
{
    unsigned char n00;                  // 0x00
};

struct Class_1414A1260
{
    Object_141152230_7 sub_00000001414A1260(void*, unsigned char);   // 0x00000001414A1260
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern char g_0000000145E6EDE8[];   // 0x0000000145E6EDE8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs called as a plain function here
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* begin(void*);   // 0x0000000140689B60
void* end(void*);   // 0x000000014068AEE0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141109EC0(Object_141109EC0*);   // 0x0000000141109EC0
void* sub_0000000141235330(void*, int);   // 0x0000000141235330
bool sub_0000000141254CF0(void*, int);   // 0x0000000141254CF0
void* sub_00000001412C3FF0(Object_1412C3FF0*);   // 0x00000001412C3FF0
__m128 sub_00000001413D59D0(Object_1413D59D0*);   // 0x00000001413D59D0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_000000014149F9A0(Object_14149F9A0*, void*, void*, unsigned char);   // 0x000000014149F9A0
void sub_00000001414DAA10(void**);   // 0x00000001414DAA10
void* Element_140F13910(Object_1414DAAA0*, Object_1414DAAA0_1*);   // 0x00000001414DAAA0
void* sub_00000001414DAB20(void**, void*, void*);   // 0x00000001414DAB20
void sub_00000001414DB080(void*);   // 0x00000001414DB080
void sub_00000001414DDDB0(void*);   // 0x00000001414DDDB0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

namespace UnitTranslationLayer { void SetupDefaultCollision(void* pArg1, Object_141152230_4* pArg2, void* pArg3, void* pArg4); }
// 0x0000000141152230
void UnitTranslationLayer::SetupDefaultCollision(void* pArg1, Object_141152230_4* pArg2, void* pArg3, void* pArg4)
{
    Object_141152230 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E6EDE8, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal3 = sub_00000001406806C0(sub_000000014067B010(pArg1));
    Object_141152230_1* pLocal4 = (Object_141152230_1*)begin(pLocal3);
    void* pLocal5 = end(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_141152230_1*)(&pLocal4->n04))
    {
        int nLocal6 = pLocal4->n00;
#line 10583 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
        D2_ASSERT_TEXT_MESSAGE(!sub_0000000141254CF0(pLocal2, nLocal6), "!dstRegistry->has<PhysicsComponent>(a)", "Do not attempt to SetupDefaultCollision for a unit that already has physics!");
    }
    Object_141152230_2 tLocal7;
    sub_00000001412C3FF0((Object_1412C3FF0*)(&tLocal7));
    Object_141152230_3 tLocal8;
    sub_0000000141109EC0((Object_141109EC0*)(&tLocal8));
    tLocal8.n00 = sub_000000014046D2F0((Vector3_14046D2F0 const*)pArg3);
    tLocal8.n10 = sub_00000001413D59D0((Object_1413D59D0*)pArg4);
    tLocal8.n48 = (unsigned int)sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg1));
    tLocal7.f2C = 63.0999985f;
    tLocal7.f0C = 0.699999988f;
    Object_141152230_6 tLocal16;
    switch (pArg2->n00)
    {
        Object_141152230_5 tLocal12;
    case 0:
    {
        tLocal8.n20 = 1;
        tLocal12.n10 = bcVecSet(0.0f, 1.5f, 0.0f, 0.0f);
        tLocal12.n20 = bcVecSet(0.0f, 6.0f, 0.0f, 0.0f);
        tLocal12.f30 = 1.5f;
        void* pLocal14 = sub_000000014149D1E0();
        void* pLocal15 = &tLocal16.n10;
        void* pLocal17 = from_c_str((Object_140384160*)pLocal15, (void*)"player");
        *(Object_141152230_7*)(&tLocal12) = ((Class_1414A1260*)pLocal14)->sub_00000001414A1260(pLocal17, 1);
        break;
    }
    case 1:
    {
        tLocal8.n20 = 1;
        tLocal12.n10 = bcVecSet(0.0f, 1.5f, 0.0f, 0.0f);
        tLocal12.n20 = bcVecSet(0.0f, 6.0f, 0.0f, 0.0f);
        tLocal12.f30 = 1.5f;
        void* pLocal20 = sub_000000014149D1E0();
            Object_141152230_8 tLocal22;
        void* pLocal21 = &tLocal22;
        void* pLocal23 = from_c_str((Object_140384160*)pLocal21, (void*)"monster");
        *(Object_141152230_7*)(&tLocal12) = ((Class_1414A1260*)pLocal20)->sub_00000001414A1260(pLocal23, 1);
        break;
    }
    default:
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal24 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg1));
    Object_141152230_9* pLocal25 = (Object_141152230_9*)sub_0000000141235330(pLocal2, nLocal24);
    void* pLocal26 = sub_000000014149D1E0();
    void* pLocal27;
    Element_140F13910((Object_1414DAAA0*)(&pLocal25->n00), (Object_1414DAAA0_1*)sub_000000014149F9A0((Object_14149F9A0*)pLocal26, &pLocal27, &tLocal8, 0));
    sub_00000001414DAA10(&pLocal27);
    void* pLocal28 = pLocal25;
    sub_00000001414DAB20((void**)pLocal28, &tLocal16, &tLocal7);
    sub_00000001414DDDB0(&tLocal16);
    sub_00000001414DB080(&pLocal25->n00);
    sub_000000014033AAB0(&tLocal1);
}
