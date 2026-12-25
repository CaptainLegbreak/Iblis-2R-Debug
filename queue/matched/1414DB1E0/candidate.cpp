// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414DD850;
struct Object_1414DD850_1;
struct Object_1414DD850_2;
struct Object_1414DDAD0;
struct Object_1414DB1E0;
struct Object_1414DB1E0_1;
struct Object_1414DB1E0_2;
struct Object_1414DB1E0_3;
struct Object_1414DB1E0_4;
struct Object_1414DB1E0
{
    void* p00;                          // 0x00
};
struct Object_1414DB1E0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414DB1E0_2
{
    __m128 n00;                         // 0x00
};
struct Object_1414DB1E0_3
{
    __m128 n00;                         // 0x00
};
struct Object_1414DB1E0_4
{
    void* _unk0x00[2];
};

extern __m128 g_0000000145F5AEF0;   // 0x0000000145F5AEF0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
void* sub_00000001414DAE20(void*, void*);   // 0x00000001414DAE20
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD690(void*);   // 0x00000001414DD690
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001414DD850(Object_1414DD850_1*, Object_1414DD850*, Object_1414DD850_2*);   // 0x00000001414DD850
float sub_00000001414DDAD0(Object_1414DDAD0*);   // 0x00000001414DDAD0
void sub_000000014186ACE0(void*, void*);   // 0x000000014186ACE0
void sub_000000014186B000(void*, void*);   // 0x000000014186B000
__m128 sub_000000014186B320(void*, void*);   // 0x000000014186B320
__m128 sub_000000014186C400(void*);   // 0x000000014186C400
void sub_000000014186D340(void*, unsigned char);   // 0x000000014186D340

// 0x00000001414DB1E0
void sub_00000001414DB1E0(Object_1414DB1E0* pArg1, Object_1414DB1E0_1* pArg2, Object_1414DB1E0_2* pArg3, float fArg4)
{
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
    D2_ASSERT_TEXT(sub_00000001414DAAF0(pArg1), "IsValid()");
    __m128 nLocal1 = sub_0000000141123A60(fArg4);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = sub_00000001414DD690(&nLocal2);
    __m128 nLocal4 = sub_000000014186C400(pArg1->p00);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_000000014186B320(pArg1->p00, &nLocal5);
    __m128 nLocal7 = pArg2->n00;
    __m128 nLocal8 = nLocal4;
    __m128 nLocal9 = pArg3->n00;
    __m128 nLocal10 = sub_00000001414DD6D0(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal7;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal13), (Object_141110BF0_1*)(&nLocal12));
    __m128 nLocal15 = nLocal6;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal16), (Object_141110BB0_1*)(&nLocal15));
    __m128 nLocal18 = g_0000000145F5AEF0;
    __m128 nLocal19 = pArg3->n00;
    Object_1414DB1E0_4 tLocal21;
    __m128 nLocal20 = ((Object_1414DB1E0_3*)sub_00000001414DAE20(pArg1, &tLocal21))->n00;
    __m128 nLocal22 = nLocal18;
    __m128 nLocal23 = nLocal19;
    __m128 nLocal24 = nLocal20;
    __m128 nLocal25 = sub_00000001414DD850((Object_1414DD850_1*)(&nLocal24), (Object_1414DD850*)(&nLocal23), (Object_1414DD850_2*)(&nLocal22));
    __m128 nLocal26 = nLocal17;
    __m128 nLocal27 = nLocal3;
    __m128 nLocal28 = sub_00000001414DCC20(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal25;
    __m128 nLocal30 = nLocal3;
    __m128 nLocal31 = sub_00000001414DCC20(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal28;
    sub_000000014186ACE0(pArg1->p00, &nLocal32);
    __m128 nLocal33 = nLocal31;
    sub_000000014186B000(pArg1->p00, &nLocal33);
    __m128 nLocal34 = nLocal28;
    __m128 nLocal35;
    int nLocal36;
    if (!(sub_00000001414DDAD0((Object_1414DDAD0*)(&nLocal34)) > 0.00999999978f) && (nLocal35 = nLocal31, !(sub_00000001414DDAD0((Object_1414DDAD0*)(&nLocal35)) > 0.00999999978f)))
    {
        nLocal36 = 0;
    }
    else
    {
        nLocal36 = 1;
    }
    unsigned char nLocal37 = *(unsigned char*)((char*)&nLocal36 + 0);
    sub_000000014186D340(pArg1->p00, !nLocal37 ? true : false);
}
