// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Record141374A40Strc;
struct Object_140680A10;
struct Object_14113E500;
struct Object_14113E500_1;
struct Object_14113E500_2;
struct Object_14113E500_3;
struct Object_14113E500_2;
struct Object_14113E500
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_14113E500_1
{
    void* _unk0x00[6];
};
struct Object_14113E500_2
{
    void* _unk0x00[2];
};
struct Object_14113E500_3
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
void* sub_0000000141018330(void*, int);   // 0x0000000141018330
void* sub_0000000141194DE0(void*, void*);   // 0x0000000141194DE0
void* sub_000000014129EA90(void*, void*, void*);   // 0x000000014129EA90
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
bool sub_0000000142D56F80(void*, void*);   // 0x0000000142D56F80

// 0x000000014113E500
bool sub_000000014113E500(void* pArg1, void* pArg2, void* pArg3)
{
#line 6090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(sub_000000014067AF70(pArg3), "instance");
    void* pLocal1 = sub_00000001416F73F0(EntitySystem::GetInstance());
    int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3));
    __m128 nLocal3 = ((Object_14113E500*)sub_00000001406E8540((D2Record141374A40Strc*)sub_0000000141018330(pLocal1, nLocal2)))->n30;
    __m128 nLocal4 = nLocal3;
    float fLocal5 = bcGetX(&nLocal4);
    __m128 nLocal6 = nLocal3;
    float fLocal7 = bcGetZ(&nLocal6);
    Object_14113E500_1 tLocal9;
    void* pLocal8 = &tLocal9;
    Object_14113E500_3 tLocal10;
    Object_14113E500_2 tLocal11;
    tLocal11 = *(Object_14113E500_2*)sub_000000014129EA90(&tLocal10, &pArg2, pArg1);
    unsigned char nLocal12 = (unsigned char)sub_0000000142D56F80(&fLocal5, sub_0000000141194DE0(pLocal8, &tLocal11));
    ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
    return *(bool*)&nLocal12;
    unsigned char nLocal13 = 0;
    ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
    return *(bool*)&nLocal13;
}
