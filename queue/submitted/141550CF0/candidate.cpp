// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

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

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class S8 : signed char {};
struct D2AssertSite;
struct D2Record141374A40Strc;
struct Element_141555140;
struct Element_1415551A0;
struct Element_141555350;
struct Object_141109EC0;
struct Object_1414CBFB0;
struct Object_14154B610;
struct Object_141551A00;
struct Object_141551C30;
struct Object_141551D70_1;
struct Object_141551D70_4;
struct Object_1415522E0;
struct Object_141554990;
struct Object_1415549D0;
struct Object_141554C70;
struct Object_141555C10;
struct Object_1415566D0;
struct Object_14184CA40;
struct Object_14187F8B0;
struct Object_142F66B40;
struct Object_142F672A0;
struct Object_143001CB0_2;
struct Object_143001D10;
struct Object_14301F770;
struct Object_14301F7C0;
struct bcMtx44;
struct Object_141550CF0;
struct Object_141550CF0_1;
struct Object_141550CF0_2;
struct Object_141550CF0_3;
struct Object_141550CF0_4;
struct Object_141550CF0_5;
struct Object_141550CF0_6;
struct Object_141550CF0_7;
struct Object_141550CF0_8;
struct Object_141550CF0_9;
struct Object_141550CF0_10;
struct Object_141550CF0_11;
struct Object_141550CF0_12;
struct Object_141550CF0_13;
struct Object_141550CF0_14;
struct Object_141550CF0_14;
struct Object_141550CF0_16;
struct Object_141550CF0_14;
struct Object_141550CF0_18;
struct Object_141550CF0_19;
struct Object_141550CF0_20;
struct Object_141550CF0_21;
struct Object_141550CF0_22;
struct Object_141550CF0_23;
struct Object_141550CF0_24;
struct Object_141550CF0_25;
struct Object_141550CF0_26;
struct Object_141550CF0_27;
struct Object_141550CF0_28;
struct Object_141550CF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    int n70;                                // 0x70
    char _unk0x74[0xC];
    __m128 n80;                             // 0x80
    __m128 n90;                             // 0x90
    __m128 nA0;                             // 0xA0
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17F];
    unsigned char n230;                     // 0x230
    char _unk0x231[0x15F];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x19F];
    unsigned char n530;                     // 0x530
    char _unk0x531[0x19F];
    unsigned char n6D0;                     // 0x6D0
    bool sub_0000000141550CF0(void* pArg2, int nArg3);
};
struct Object_141550CF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141550CF0_2
{
    void* p00;                              // 0x00
};
struct Object_141550CF0_3
{
    char n00;                               // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_141550CF0_21* p18;               // 0x18
};
struct Object_141550CF0_4
{
    char _unk0x00[0x30];
    __m128 n30;                             // 0x30
};
struct Object_141550CF0_5
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_141550CF0_6
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    __m128 n20;                             // 0x20
};
struct Object_141550CF0_7
{
    long long _unk0x00[48];
};
struct Object_141550CF0_8
{
    long long _unk0x00[128];
};
struct Object_141550CF0_9
{
    char _unk0x00[0x30];
    __m128 n30;                             // 0x30
};
struct Object_141550CF0_10
{
    unsigned short n00;                     // 0x00
};
struct Object_141550CF0_11
{
    char _unk0x00[0x30];
    __m128 n30;                             // 0x30
};
struct Object_141550CF0_12
{
    long long _unk0x00[8];
};
struct Object_141550CF0_13
{
    char _unk0x00[0x50];
    __m128 n50;                             // 0x50
    __m128 n60;                             // 0x60
    float f70;                              // 0x70
};
struct Object_141550CF0_14
{
    long long _unk0x00[6];
};
struct Object_141550CF0_16
{
    void* p00;                              // 0x00
};
struct Object_141550CF0_18
{
    Object_141550CF0_18() = default; Object_141550CF0_18(int);
    float f00;                              // 0x00
    float f04;                              // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_141550CF0_19
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_141550CF0_20
{
    long long _unk0x00[22];
};
struct Object_141550CF0_21
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_141550CF0_22
{
    unsigned char n00;                      // 0x00
};
struct Object_141550CF0_23
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
};
struct Object_141550CF0_24
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned short n48;                     // 0x48
    char _unk0x4A[0x2];
    unsigned short n4C;                     // 0x4C
    char _unk0x4E[0x6];
    float f54;                              // 0x54
    float f58;                              // 0x58
    float f5C;                              // 0x5C
    float f60;                              // 0x60
    float f64;                              // 0x64
    float f68;                              // 0x68
    char _unk0x6C[0x10];
    float f7C;                              // 0x7C
    float f80;                              // 0x80
    float f84;                              // 0x84
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
    float f98;                              // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
};
struct Object_141550CF0_25
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    char _unk0x0C[0x14];
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    char _unk0x30[0x10];
    unsigned short n40;                     // 0x40
    unsigned short n42;                     // 0x42
};
struct Object_141550CF0_26
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};
struct Object_141550CF0_27
{
    char _unk0x00[0x60];
    float f60;                              // 0x60
    char _unk0x64[0x4];
};
struct Object_141550CF0_28
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    __m128 n10;                             // 0x10
    __m128 n20;                             // 0x20
};

struct Array_1415551A0
{
    Element_1415551A0& operator[](unsigned long long); // 0x00000001415551A0
    void* _unk0x00[1];
};
struct Object_141557FB0
{
    void* sub_0000000141557FB0(unsigned long long, void*); // 0x0000000141557FB0
    void* _unk0x00[1];
};
struct D2UnkRecord140160E20
{
    D2UnkRecord140160E20();                 // 0x00000001414C30D0
    void* _unk0x00[1];
};
struct Class_14152BAD0
{
    Class_14152BAD0();                      // 0x000000014152BAD0
    void* _unk0x00[1];
};
struct Vector_141555350
{
    Element_141555350& operator[](unsigned long long); // 0x0000000141555350
    void* _unk0x00[1];
};
struct Array_141555140
{
    Element_141555140& operator[](unsigned long long); // 0x0000000141555140
    void* _unk0x00[1];
};
extern __m128 g_0000000145F6C120;   // 0x0000000145F6C120
extern __m128 g_0000000145F6C130;   // 0x0000000145F6C130
extern __m128 g_0000000145F6C1E0;   // 0x0000000145F6C1E0
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
// iblis: differs the types here are placeholders, and the code is the same
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141109EC0(Object_141109EC0*);   // 0x0000000141109EC0
bool sub_000000014119CF40(void*, void*);   // 0x000000014119CF40
void* sub_000000014124E790(void*, int);   // 0x000000014124E790
void* sub_00000001412D01E0(void*, void*);   // 0x00000001412D01E0
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
void* sub_0000000141517200(void*, int);   // 0x0000000141517200
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014154AC60(void*);   // 0x000000014154AC60
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
Object_141550CF0_14 bcTranspose34(Object_14154B610*);   // 0x000000014154B610
// iblis: differs it hands back a struct
void* sub_000000014154C370(void*);   // 0x000000014154C370
// iblis: differs the caller takes 8 bytes
void sub_0000000141551A00(Object_141551A00*, int);   // 0x0000000141551A00
void sub_0000000141551C30(Object_141551C30*, void*, void*, unsigned int);   // 0x0000000141551C30
void sub_0000000141551D70(Object_141551D70_4*, Object_141551D70_1*);   // 0x0000000141551D70
void sub_00000001415522E0(Object_1415522E0*);   // 0x00000001415522E0
bool sub_00000001415538F0(D2AssertSite*, const char*, void* const&, const int&, const void*, const void*);   // 0x00000001415538F0
// iblis: differs the variables are handed on by their address
void* sub_0000000141554220(void*, int);   // 0x0000000141554220
void* sub_0000000141554990(Object_141554990*);   // 0x0000000141554990
void* sub_00000001415549D0(Object_1415549D0*);   // 0x00000001415549D0
void* sub_0000000141554C70(Object_141554C70*);   // 0x0000000141554C70
void* sub_00000001415550E0(void*, unsigned long long);   // 0x00000001415550E0
void* sub_0000000141555200(void*, void*);   // 0x0000000141555200
int sub_0000000141555C10(Object_141555C10*);   // 0x0000000141555C10
__m128 sub_00000001415566D0(Object_1415566D0*, __m128);   // 0x00000001415566D0
// iblis: differs a struct is passed by value
void* sub_0000000141556920(void*);   // 0x0000000141556920
bool sub_0000000141556A80(void*);   // 0x0000000141556A80
void sub_0000000141556E80(void*, void*);   // 0x0000000141556E80
void sub_0000000141557E90(void*, void*, void*);   // 0x0000000141557E90
void* sub_0000000141558110(void*);   // 0x0000000141558110
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014184CA40(Object_14184CA40*, Object_14184CA40*);   // 0x000000014184CA40
void sub_000000014187F8B0(Object_14187F8B0*, void*, void*);   // 0x000000014187F8B0
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void sub_0000000142F672A0(Object_142F672A0*, void*);   // 0x0000000142F672A0
namespace SkeletonInstance { 
void ComputeSelfWorldPose(void*, float, float, unsigned char);   // 0x0000000143001150
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_0000000143001B40(void*, void*, int);   // 0x0000000143001B40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143001CB0(Object_143001CB0_2*, int);   // 0x0000000143001CB0
void* sub_0000000143001D10(Object_143001D10*, int);   // 0x0000000143001D10
void* sub_000000014301F710(void*);   // 0x000000014301F710
void sub_000000014301F770(Object_14301F770*, void*, int);   // 0x000000014301F770
void sub_000000014301F7C0(Object_14301F7C0*, void*, int);   // 0x000000014301F7C0
__m128 bcQuatA_FromMtx(bcMtx44*);   // 0x0000000143799A90

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141550CF0
bool Object_141550CF0::sub_0000000141550CF0(void* pArg2, int nArg3)
{
    Object_141550CF0_3* pLocal1 = (Object_141550CF0_3*)sub_0000000141517200(pArg2, nArg3);
    Object_141550CF0_1* pLocal2 = (Object_141550CF0_1*)sub_000000014124E790(pArg2, nArg3);
    sub_00000001412D01E0(&this->n00, &pLocal2->n00);
    if (sub_000000014119CF40(&this->n00, 0))
    {
        return false;
    }
    Object_141550CF0_2* pLocal3 = (Object_141550CF0_2*)sub_0000000141554220(pArg2, nArg3);
    this->p10 = pLocal3->p00;
    if (!this->p10 || sub_0000000141556A80(sub_0000000142F66B40((Object_142F66B40*)this->p10)))
    {
        return false;
    }
    void* pLocal4 = this->p10;
    sub_0000000142F672A0((Object_142F672A0*)pLocal4, &this->n00);
    void* pLocal5 = sub_0000000141384520(&this->n00);
    SkeletonInstance::ComputeSelfWorldPose(pLocal5, 0.0f, 0.0f, 1);
    if ((S8)(unsigned char)sub_0000000142E74BD0() < *(S8*)&pLocal1->n00)
    {
        return true;
    }
    void* pLocal6 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal7 = sub_00000001410EEA60(pLocal6, nArg3);
    this->n80 = ((Object_141550CF0_4*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal7))->n30;
    __m128 nLocal8 = bcQuatA_FromMtx((bcMtx44*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal7));
    this->n90 = nLocal8;
    this->nA0 = g_0000000145F6C130;
    int nLocal9 = ((Object_141550CF0_5*)sub_000000014154ACA0(sub_0000000141384520(&this->n00)))->n08;
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsPartialRagdollSkeleton.cpp"
    D2_ASSERT_TEXT(nLocal9 < 8, "boneCount < kMaxBoneCount");
    void* pLocal10 = &this->n230;
    alignas(2) short nLocal11 = -1;
    sub_0000000141556E80(pLocal10, &nLocal11);
    __m128 nLocal12 = g_0000000145F6C120;
    Object_141550CF0_7 tLocal13;
    ((Object_141550CF0_6*)&((Array_1415551A0*)(&tLocal13))->operator[](0))->n00 = nLocal12;
    __m128 nLocal14 = g_0000000145F6C1E0;
    ((Object_141550CF0_6*)&((Array_1415551A0*)(&tLocal13))->operator[](0))->n10 = nLocal14;
    __m128 nLocal15 = g_0000000145F6C130;
    ((Object_141550CF0_6*)&((Array_1415551A0*)(&tLocal13))->operator[](0))->n20 = nLocal15;
    Object_141550CF0_8 tLocal16;
    sub_0000000141554990((Object_141554990*)(&tLocal16));
    int nLocal17 = 0;
    for (; nLocal17 < nLocal9; ++nLocal17)
    {
        void* pLocal18 = sub_0000000141384520(&this->n00);
        Object_141550CF0_9 tLocal19;
        sub_0000000143001B40(pLocal18, &tLocal19, nLocal17);
        void* pLocal20 = sub_0000000141384520(&this->n00);
        alignas(2) unsigned short nLocal21 = (unsigned short)sub_0000000143001CB0((Object_143001CB0_2*)pLocal20, nLocal17);
        void* pLocal22 = &this->n230;
        ((Object_141550CF0_10*)sub_00000001415550E0(pLocal22, (long long)nLocal17))->n00 = nLocal21;
        int nLocal23 = nLocal17 == nLocal9 - 1 ? nLocal17 : nLocal17 + 1;
        void* pLocal24 = sub_0000000141384520(&this->n00);
        Object_141550CF0_12 tLocal26;
        __m128 nLocal25 = ((Object_141550CF0_11*)sub_0000000143001B40(pLocal24, &tLocal26, nLocal23))->n30;
        __m128 nLocal27 = g_0000000145F6C120;
        ((Object_141550CF0_13*)sub_0000000141555200(&tLocal16, (void*)(long long)nLocal17))->n50 = nLocal27;
        ((Object_141550CF0_13*)sub_0000000141555200(&tLocal16, (void*)(long long)nLocal17))->n60 = nLocal25;
        ((Object_141550CF0_13*)sub_0000000141555200(&tLocal16, (void*)(long long)nLocal17))->f70 = 0.100000001f;
        ((Object_141550CF0_6*)&((Array_1415551A0*)(&tLocal13))->operator[]((long long)nLocal17))->n00 = tLocal19.n30;
        __m128 nLocal28 = bcQuatA_FromMtx((bcMtx44*)(&tLocal19));
        ((Object_141550CF0_6*)&((Array_1415551A0*)(&tLocal13))->operator[]((long long)nLocal17))->n10 = nLocal28;
        __m128 nLocal29 = g_0000000145F6C130;
        ((Object_141550CF0_6*)&((Array_1415551A0*)(&tLocal13))->operator[]((long long)nLocal17))->n20 = nLocal29;
    }
    Object_141550CF0_14 tLocal30 = bcTranspose34((Object_14154B610*)g_000000014826EF50);
    void* pLocal31 = &this->n390;
    sub_0000000141557E90(pLocal31, (void*)(long long)nLocal9, &tLocal30);
    void* pLocal32 = &this->n6D0;
    ((Object_141557FB0*)pLocal32)->sub_0000000141557FB0((long long)nLocal9, g_000000014826EF50);
    void* pLocal33 = sub_0000000142F66B40((Object_142F66B40*)this->p10);
    void* pLocal34 = ((Object_141550CF0_16*)sub_000000014154A390(pLocal33, 0))->p00;
    void* pLocal35 = sub_0000000141556920(&this->n390);
    sub_000000014301F770((Object_14301F770*)pLocal34, pLocal35, nLocal9);
    Object_141550CF0_14 tLocal36 = bcTranspose34((Object_14154B610*)g_000000014826EF50);
    void* pLocal37 = &this->n530;
    sub_0000000141557E90(pLocal37, (void*)(long long)nLocal9, &tLocal36);
    void* pLocal38 = sub_0000000141556920(&this->n530);
    sub_000000014301F7C0((Object_14301F7C0*)pLocal34, pLocal38, nLocal9);
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsPartialRagdollSkeleton.cpp"
    BC_ASSERT_WITH(sub_000000014154C370(sub_000000014154AC60(sub_000000014301F710(pLocal34))) == (void*)(unsigned long long)((Object_141550CF0_5*)sub_000000014154ACA0(sub_0000000141384520(this)))->n08, "instance->GetMesh()->GetBoneBindingInfo().size() == (uint32)m_grannySkeleton->GetGrannySkeleton()->BoneCount", "\"There are fewer skeleton bones than the mesh is bound to count\"", sub_00000001415538F0, "There are fewer skeleton bones than the mesh is bound to count", sub_00000001414CBFB0((Object_1414CBFB0*)sub_000000014301F710(pLocal34)), sub_0000000141555C10((Object_141555C10*)sub_000000014301F710(pLocal34)), sub_000000014154ACA0(sub_0000000141384520(&this->n00)), &((Object_141550CF0_5*)sub_000000014154ACA0(sub_0000000141384520(&this->n00)))->n08);
    sub_0000000141551A00((Object_141551A00*)this, nLocal9);
    Object_141550CF0_18 tLocal39;
    sub_0000000141554C70((Object_141554C70*)(&tLocal39));
    tLocal39.f04 = pLocal1->f08;
    tLocal39.n0C = pLocal1->n10;
    tLocal39.n08 = pLocal1->n0C;
    tLocal39.f00 = pLocal1->f04;
    sub_000000014184CA40((Object_14184CA40*)this->p48, (Object_14184CA40*)(&tLocal39));
    Object_141550CF0_19 tLocal40;
    ((D2UnkRecord140160E20*)(&tLocal40))->D2UnkRecord140160E20::D2UnkRecord140160E20();
    tLocal40.p00 = &((Array_1415551A0*)(&tLocal13))->operator[](0);
    tLocal40.p08 = &((Object_141550CF0_6*)&((Array_1415551A0*)(&tLocal13))->operator[](0))->n10;
    tLocal40.p10 = &((Object_141550CF0_6*)&((Array_1415551A0*)(&tLocal13))->operator[](0))->n20;
    tLocal40.n18 = 48;
    void* pLocal41 = &this->n20;
    sub_000000014187F8B0((Object_14187F8B0*)pLocal41, &this->n50, &tLocal40);
    this->n70 = nArg3;
    Object_141550CF0_20 tLocal42;
    ((Class_14152BAD0*)(&tLocal42))->Class_14152BAD0::Class_14152BAD0();
    int nLocal43 = 0;
    for (; nLocal43 < nLocal9; ++nLocal43)
    {
        Object_141550CF0_24* pLocal44 = (Object_141550CF0_24*)(&tLocal42);
        void* pLocal45 = sub_0000000141384520(&pLocal2->n00);
        void* pLocal46 = sub_0000000143001D10((Object_143001D10*)pLocal45, nLocal43);
        unsigned long long nLocal47 = 0;
        for (; (void*)nLocal47 < sub_0000000141558110(&pLocal1->p18->n18); ++nLocal47)
        {
            void* pLocal48 = &pLocal1->p18->n18;
            Object_141550CF0_22* pLocal49 = (Object_141550CF0_22*)&((Vector_141555350*)pLocal48)->operator[](nLocal47);
            if (sub_00000001403624E0(&pLocal49->n00, pLocal46))
            {
                pLocal44 = (Object_141550CF0_24*)pLocal49;
                break;
            }
        }
        Object_141550CF0_23 tLocal50;
        sub_0000000141109EC0((Object_141109EC0*)(&tLocal50));
        void* pLocal51 = &this->nB0;
        __m128 nLocal52 = sub_00000001415566D0((Object_1415566D0*)(&this->n80), ((Object_141550CF0_6*)&((Array_1415551A0*)pLocal51)->operator[]((long long)nLocal43))->n00);
        tLocal50.n00 = nLocal52;
        tLocal50.n10 = g_0000000145F6C1E0;
        tLocal50.n20 = !nLocal43 ? (unsigned char)1 : pLocal44->n44;
        Object_141550CF0_25* pLocal53 = (Object_141550CF0_25*)sub_0000000141555200(&tLocal16, (void*)(long long)nLocal43);
        pLocal53->n42 = pLocal44->n4C;
        pLocal53->n40 = pLocal44->n48;
        pLocal53->f2C = pLocal44->f54;
        pLocal53->f08 = pLocal44->f64;
        pLocal53->f20 = pLocal44->f58;
        pLocal53->f24 = pLocal44->f5C;
        pLocal53->f28 = pLocal44->f60;
        sub_0000000141551C30((Object_141551C30*)this, &tLocal50, pLocal53, nLocal43);
        Object_141550CF0_26 tLocal54;
        sub_00000001415549D0((Object_1415549D0*)(&tLocal54));
        tLocal54.n00 = pLocal44->n40;
        Object_141550CF0_27 tLocal55;
        tLocal55.f60 = pLocal44->f68;
        tLocal54.f04 = pLocal44->f7C;
        tLocal54.f0C = pLocal44->f84;
        tLocal54.f08 = pLocal44->f80;
        tLocal54.f10 = pLocal44->f88;
        tLocal54.f18 = pLocal44->f98;
        tLocal54.f1C = pLocal44->f90;
        tLocal54.f20 = pLocal44->f94;
        tLocal54.f28 = pLocal44->fA0;
        tLocal54.f24 = pLocal44->f9C;
        tLocal54.f14 = pLocal44->f8C;
        if (nLocal43 > 0)
        {
            int nLocal56 = nLocal43 - 1;
            ((Object_141550CF0_28*)&((Array_141555140*)(&tLocal55))->operator[](0))->n00 = nLocal56;
            __m128 nLocal57 = ((Object_141550CF0_13*)sub_0000000141555200(&tLocal16, (void*)(long long)(nLocal43 - 1)))->n60;
            ((Object_141550CF0_28*)&((Array_141555140*)(&tLocal55))->operator[](0))->n10 = nLocal57;
            __m128 nLocal58 = g_0000000145F6C1E0;
            ((Object_141550CF0_28*)&((Array_141555140*)(&tLocal55))->operator[](0))->n20 = nLocal58;
            ((Object_141550CF0_28*)&((Array_141555140*)(&tLocal55))->operator[](1))->n00 = nLocal43;
            __m128 nLocal59 = g_0000000145F6C120;
            ((Object_141550CF0_28*)&((Array_141555140*)(&tLocal55))->operator[](1))->n10 = nLocal59;
            __m128 nLocal60 = g_0000000145F6C1E0;
            ((Object_141550CF0_28*)&((Array_141555140*)(&tLocal55))->operator[](1))->n20 = nLocal60;
            sub_0000000141551D70((Object_141551D70_4*)this, (Object_141551D70_1*)(&tLocal54));
        }
    }
    sub_00000001415522E0((Object_1415522E0*)this);
    return true;
}
