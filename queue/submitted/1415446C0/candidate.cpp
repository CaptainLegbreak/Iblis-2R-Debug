// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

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

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_141119F20;
struct Object_1413AE770;
struct Object_1414CBF60;
struct Object_141545670_4;
struct Object_141545C70;
struct Object_141545E60;
struct Object_141545F10;
struct Object_14154AD10;
struct Object_14154AD30;
struct Object_14154C550;
struct Object_14154C5F0_3;
struct Object_14154C7C0;
struct Object_14154C820;
struct Object_142F66B40;
struct Object_142F672A0;
struct Object_142F686B0;
struct Object_14301F770;
struct Object_14301F7C0;
struct Object_143035010;
struct Object_1415446C0;
struct Object_1415446C0_1;
struct Object_1415446C0_2;
struct Object_1415446C0_3;
struct Object_1415446C0_4;
struct Object_1415446C0_5;
struct Object_1415446C0_6;
struct Object_1415446C0_7;
struct Object_1415446C0_6;
struct Object_1415446C0_9;
struct Object_1415446C0_10;
struct Object_1415446C0_11;
struct Object_1415446C0_12;
struct Object_1415446C0_13;
struct Object_1415446C0_14;
struct Object_1415446C0
{
    char _unk0x00[0x10];
    volatile int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
};
struct Object_1415446C0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x9F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x1BF];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                         // 0x2A8
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xF];
    int n2C0;                           // 0x2C0
    int n2C4;                           // 0x2C4
    int n2C8;                           // 0x2C8
    char _unk0x2CC[0x4];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x17];
    unsigned char n300;                 // 0x300
    char _unk0x301[0x17];
    unsigned char n318;                 // 0x318
};
struct Object_1415446C0_2
{
    long long _unk0x00[20];
};
struct Object_1415446C0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1415446C0_4
{
    void* p00;                          // 0x00
};
struct Object_1415446C0_5
{
    long long _unk0x00[2];
};
struct Object_1415446C0_6
{
    int _unk0x00[33];
};
struct Object_1415446C0_7
{
    void* p00;                          // 0x00
};
struct Object_1415446C0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1415446C0_10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1415446C0_11
{
    void* p00;                          // 0x00
};
struct Object_1415446C0_12
{
    long long _unk0x00[2];
};
struct Object_1415446C0_13
{
    char _unk0x00[0x10A];
    short n10A;                         // 0x10A
};
struct Object_1415446C0_14
{
    long long _unk0x00[2];
};

struct Temp_141066900
{
    Temp_141066900(void*);   // 0x0000000141549BC0
    // iblis: differs a constructor
    ~Temp_141066900();   // 0x0000000141066900
    void* p00;
};
Temp_141066900 Made_141104E90(void*);   // 0x0000000141104E90
// iblis: differs a constructor
struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
struct Object_14154C210
{
    void* sub_000000014154C210(unsigned long long, void*);   // 0x000000014154C210
    void* _unk0x00[1];
};
extern char g_0000000145F69378[];   // 0x0000000145F69378
extern char g_0000000145F693A0[];   // 0x0000000145F693A0
extern char g_0000000145F69A38[];   // 0x0000000145F69A38
extern char g_0000000145F69A60[];   // 0x0000000145F69A60
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void sub_000000014093D850(void*);   // 0x000000014093D850
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* Value_141104E90(void*, void*);   // 0x0000000141104E90
struct Ptr_14110FCC0
{
    void* operator->();   // 0x000000014110FCC0
};
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_0000000141119F20(Object_141119F20*);   // 0x0000000141119F20
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void* sub_00000001412CFC50(void*, void*);   // 0x00000001412CFC50
void* sub_00000001412D01E0(void*, void*);   // 0x00000001412D01E0
void* sub_0000000141384520(void*);   // 0x0000000141384520
bool sub_00000001413AE770(Object_1413AE770*);   // 0x00000001413AE770
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
void* sub_00000001414CBF60(Object_1414CBF60*);   // 0x00000001414CBF60
void* sub_0000000141517140(void*, int);   // 0x0000000141517140
namespace D2PhysicsCloth { 
void* GetClothAssetFromComponents(void*, void*, int);   // 0x00000001415443F0
}
void Step_141545670(Object_141545670_4*, float);   // 0x0000000141545670
void sub_0000000141545C70(Object_141545C70*);   // 0x0000000141545C70
void* sub_0000000141545E60(Object_141545E60*);   // 0x0000000141545E60
void* sub_0000000141545F10(Object_141545F10*);   // 0x0000000141545F10
bool sub_0000000141547690(int*, int);   // 0x0000000141547690
bool sub_00000001415476D0(void*, void*);   // 0x00000001415476D0
bool sub_0000000141547830(D2AssertSite*, const char*, const void*);   // 0x0000000141547830
// iblis: differs the variables are handed on by their address
bool sub_0000000141547990(D2AssertSite*, const char*, const void*);   // 0x0000000141547990
// iblis: differs the variables are handed on by their address
bool sub_0000000141547C80(D2AssertSite*, const char*, const void*);   // 0x0000000141547C80
// iblis: differs the variables are handed on by their address
float sub_00000001415491A0(void*, float, float);   // 0x00000001415491A0
void* sub_000000014154A110(void*, Temp_141066900&&);   // 0x000000014154A110
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014154A320(void*, void*);   // 0x000000014154A320
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
void* sub_000000014154A470(void*);   // 0x000000014154A470
int sub_000000014154AC80(void*);   // 0x000000014154AC80
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
void* sub_000000014154ACC0(void*);   // 0x000000014154ACC0
void* sub_000000014154ACF0(void*);   // 0x000000014154ACF0
int sub_000000014154AD10(Object_14154AD10*);   // 0x000000014154AD10
int sub_000000014154AD30(Object_14154AD30*);   // 0x000000014154AD30
void* sub_000000014154B7D0(void*);   // 0x000000014154B7D0
bool sub_000000014154B890(void*);   // 0x000000014154B890
void* sub_000000014154C350(void*);   // 0x000000014154C350
bool sub_000000014154C550(Object_14154C550*);   // 0x000000014154C550
unsigned char WaitForLoad_14154C590(void*);   // 0x000000014154C590
void* CreateInstance(Object_14154C5F0_3*, void*, void*);   // 0x000000014154C5F0
int sub_000000014154C7C0(Object_14154C7C0*);   // 0x000000014154C7C0
void* sub_000000014154C7E0(void*);   // 0x000000014154C7E0
void sub_000000014154C820(Object_14154C820*, void*);   // 0x000000014154C820
void sub_00000001417D5180(void*, void*);   // 0x00000001417D5180
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void sub_0000000142F672A0(Object_142F672A0*, void*);   // 0x0000000142F672A0
void* sub_0000000142F67670(void*, int, void*, void*, int);   // 0x0000000142F67670
void sub_0000000142F686B0(Object_142F686B0*);   // 0x0000000142F686B0
namespace SkeletonInstance { 
void ComputeSelfWorldPose(void*, float, float, unsigned char);   // 0x0000000143001150
}
void sub_000000014301F770(Object_14301F770*, void*, int);   // 0x000000014301F770
void sub_000000014301F7C0(Object_14301F7C0*, void*, int);   // 0x000000014301F7C0
void sub_0000000143035010(Object_143035010*, int);   // 0x0000000143035010
void sub_00000001437962A0(int*, int);   // 0x00000001437962A0

namespace D2PhysicsCloth { bool CreateFromEntity(Object_1415446C0_1* pArg1, void* pArg2, int nArg3); }
struct Object_14154A940;
struct Object_14154A940_1;
struct Object_14154A940
{
    unsigned char n00;                  // 0x00
};
struct Object_14154A940_1
{
    Object_14154A940* p00;              // 0x00
};
bool sub_0000000141547B10(void*, void*, void*, void*);   // 0x0000000141547B10
// iblis: differs what a check hands on is known by its address here
struct Object_14154A890_1;
struct Object_14154A890_2;
struct Object_14154A890_1
{
    void* p00;                          // 0x00
};
struct Object_14154A890_2
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
};
bool sub_0000000141547F30(void*, void*, void*, void*, void*);   // 0x0000000141547F30
// iblis: differs what a check hands on is known by its address here

struct Ck_tLocal1 { void* v[(sizeof(Object_1415446C0)+7)/8]; };

struct Zone_1415446C0 { void* a00[2]; };
// 0x00000001415446C0
bool D2PhysicsCloth::CreateFromEntity(Object_1415446C0_1* pArg1, void* pArg2, int nArg3)
{
    Zone_1415446C0 tLocal1;
    ZoneScoped((Object_14033A3B0*)((Object_1415446C0*)&tLocal1), g_0000000145F69378, 1);
    pArg1->n2C8 = nArg3;
    Object_1415446C0_3* pLocal2 = (Object_1415446C0_3*)sub_0000000141517140(pArg2, pArg1->n2C8);
    *(Object_1415446C0_2*)(&pArg1->n10) = *(Object_1415446C0_2*)(&pLocal2->n10);
    void* pLocal3;
    Value_141104E90(&pLocal3, 0);
    Object_1415446C0_4* pLocal4 = (Object_1415446C0_4*)sub_0000000140672C60(pArg2, pArg1->n2C8);
    if (pLocal4)
    {
        pArg1->p2A8 = pLocal4->p00;
        sub_000000014154A110(&pLocal3, pArg1->p2A8 ? Temp_141066900(sub_0000000141119BC0(pArg1->p2A8)) : Made_141104E90(0));
    }
    if (sub_00000001415476D0(&pLocal3, 0))
    {
        unsigned char nLocal5 = 0;
        ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        sub_000000014033AAB0((Object_1415446C0*)&tLocal1);
        return *(bool*)&nLocal5;
    }
    void* pLocal6 = sub_00000001414CBF60((Object_1414CBF60*)((Ptr_14110FCC0*)(&pLocal3))->operator->());
    if (sub_000000014154B890(pLocal6))
    {
        unsigned char nLocal7 = 0;
        ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        sub_000000014033AAB0((Object_1415446C0*)&tLocal1);
        return *(bool*)&nLocal7;
    }
    void* pLocal8;
    sub_00000001412CFC50(&pArg1->n2A0, D2PhysicsCloth::GetClothAssetFromComponents(&pLocal8, pArg2, nArg3));
    sub_00000001412C77A0(&pLocal8);
    if (!sub_000000014154C550((Object_14154C550*)sub_000000014154A470(&pArg1->n2A0)))
    {
        void* pLocal9;
        sub_00000001414C0B70(&pLocal9, 0);
        sub_00000001412CFC50(&pArg1->n2A0, &pLocal9);
        sub_00000001412C77A0(&pLocal9);
        unsigned char nLocal10 = 0;
        ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        sub_000000014033AAB0((Object_1415446C0*)&tLocal1);
        return *(bool*)&nLocal10;
    }
    else
    {
        if (sub_0000000141119F20((Object_141119F20*)sub_000000014154A470(&pArg1->n2A0)))
        {
            Zone_1415446C0 tLocal11;
            ZoneScoped((Object_14033A3B0*)(&tLocal11), g_0000000145F693A0, 1);
            WaitForLoad_14154C590(sub_000000014154A470(&pArg1->n2A0));
            sub_000000014033AAB0(&tLocal11);
        }
    }
    void* pLocal12 = c_str(sub_0000000141119B50(sub_000000014154A470(&pArg1->n2A0)));
    if (false)
    {
        sub_000000014093D850(&pLocal12);
    }
    int nLocal13 = 0;
    for (; (void*)(long long)nLocal13 < sub_000000014154C350(pLocal6); ++nLocal13)
    {
        Object_1415446C0_6 tLocal14;
        tLocal14 = *(Object_1415446C0_6*)sub_000000014154ACC0(((Object_1415446C0_7*)sub_000000014154A320(pLocal6, (void*)(long long)nLocal13))->p00);
        if (sub_0000000141547690((int*)(&tLocal14), sub_000000014154AD10((Object_14154AD10*)sub_000000014154A470(&pArg1->n2A0))))
        {
            pArg1->n2C0 = nLocal13;
        }
        if (sub_0000000141547690((int*)(&tLocal14), sub_000000014154AC80(sub_000000014154A470(&pArg1->n2A0))))
        {
            pArg1->n2C4 = nLocal13;
        }
    }
    void* pLocal15 = sub_0000000141545E60((Object_141545E60*)pArg1);
    void* pLocal16 = sub_0000000141545F10((Object_141545F10*)pArg1);
    if (!pLocal15 || !pLocal16)
    {
        unsigned char nLocal17 = 0;
        ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        sub_000000014033AAB0((Object_1415446C0*)&tLocal1);
        return *(bool*)&nLocal17;
    }
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsCloth.cpp"
    if (!BC_VERIFY_VALUE_WITH(!sub_00000001413AE770((Object_1413AE770*)pLocal15) && !sub_00000001413AE770((Object_1413AE770*)pLocal16), "!targetMesh->IsRigid() && !driverMesh->IsRigid()", "\"A render mesh for cloth was rigid - it should be bound to a skeleton\"", sub_0000000141547C80, "A render mesh for cloth was rigid - it should be bound to a skeleton", &pLocal12))
    {
        unsigned char nLocal18 = 0;
        ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        sub_000000014033AAB0((Object_1415446C0*)&tLocal1);
        return *(bool*)&nLocal18;
    }
    sub_0000000143035010((Object_143035010*)pLocal16, (int)0x80000000);
    sub_0000000142F686B0((Object_142F686B0*)pArg1->p2A8);
    Object_1415446C0_9* pLocal19 = (Object_1415446C0_9*)sub_000000014105E7A0(pArg2, pArg1->n2C8);
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsCloth.cpp"
    if (!BC_VERIFY_VALUE_WITH(pLocal19, "skel", "\"Skeleton component was missing for cloth object\"", sub_0000000141547830, "Skeleton component was missing for cloth object", &pLocal12))
    {
        unsigned char nLocal20 = 0;
        ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        sub_000000014033AAB0((Object_1415446C0*)&tLocal1);
        return *(bool*)&nLocal20;
    }
    sub_00000001412D01E0(&pArg1->n2B0, &pLocal19->n00);
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsCloth.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_000000014106B340(&pArg1->n2B0), "m_targetSkeleton", "\"Skeleton instance was missing, did a skeleton fail to build?\"", sub_0000000141547990, "Skeleton instance was missing, did a skeleton fail to build?", &pLocal12))
    {
        unsigned char nLocal21 = 0;
        ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        sub_000000014033AAB0((Object_1415446C0*)&tLocal1);
        return *(bool*)&nLocal21;
    }
    void* pLocal22 = pArg1->p2A8;
    sub_0000000142F672A0((Object_142F672A0*)pLocal22, &pLocal19->n00);
    void* pLocal23 = sub_0000000141384520(&pLocal19->n00);
    SkeletonInstance::ComputeSelfWorldPose(pLocal23, 0.0f, 0.0f, 1);
    pArg1->n318 = pLocal2->n00;
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsCloth.cpp"
    BC_ASSERT_SAY(sub_000000014154AD30((Object_14154AD30*)pLocal16) == ((Object_1415446C0_10*)sub_000000014154ACA0(sub_0000000141384520(pLocal19)))->n08, (&c0 = *(char*)(&pLocal12), &c1 = *(Object_14154A940_1*)(&pLocal19)), "driverMesh->GetVertexCount() == skel->skeletonInstance->GetGrannySkeleton()->BoneCount", "\"Skeleton bone count much exactly match the driver bone count\"", void* pLocal1 = sub_000000014154ACA0(sub_0000000141384520(&(&c1)->p00->n00)); void* pLocal2 = (&c0); return sub_0000000141547B10(&site, (void*)"Skeleton bone count much exactly match the driver bone count", pLocal2, pLocal1););
    sub_0000000141545C70((Object_141545C70*)pArg1);
    int nLocal24 = ((Object_1415446C0_10*)sub_000000014154ACA0(sub_0000000141384520(sub_000000014154ACF0(pArg1->p2A8))))->n08;
    void* pLocal25 = &pArg1->n2D0;
    sub_00000001403E5490(pLocal25, (void*)((long long)nLocal24 * 48));
    void* pLocal26 = &pArg1->n300;
    sub_00000001403E5490(pLocal26, (void*)((long long)nLocal24 * 64));
    void* pLocal27 = sub_0000000140347B60(&pArg1->n2D0);
    void* pLocal28 = &pArg1->n2E8;
    sub_00000001403E5490(pLocal28, (void*)((long long)nLocal24 * 48));
    void* pLocal29 = sub_0000000140347B60(&pArg1->n2E8);
    void* pLocal30 = pArg1->p2A8;
    void* pLocal31 = sub_0000000140347B60(&pArg1->n2E8);
    void* pLocal32 = sub_0000000140347B60(&pArg1->n2D0);
    int tLocal1_n14 = pArg1->n2C0;
    sub_0000000142F67670(pLocal30, tLocal1_n14, pLocal32, pLocal31, nLocal24);
    void* pLocal33 = sub_0000000142F66B40((Object_142F66B40*)pArg1->p2A8);
    void* pLocal34 = (void*)(long long)pArg1->n2C0;
    void* pLocal35 = ((Object_1415446C0_11*)sub_000000014154A390(pLocal33, pLocal34))->p00;
    sub_000000014301F770((Object_14301F770*)pLocal35, pLocal27, nLocal24);
    void* pLocal36 = sub_0000000142F66B40((Object_142F66B40*)pArg1->p2A8);
    void* pLocal37 = (void*)(long long)pArg1->n2C4;
    void* pLocal38 = ((Object_1415446C0_11*)sub_000000014154A390(pLocal36, pLocal37))->p00;
    sub_000000014301F770((Object_14301F770*)pLocal38, pLocal27, nLocal24);
    void* pLocal39 = sub_0000000142F66B40((Object_142F66B40*)pArg1->p2A8);
    void* pLocal40 = (void*)(long long)pArg1->n2C0;
    void* pLocal41 = ((Object_1415446C0_11*)sub_000000014154A390(pLocal39, pLocal40))->p00;
    sub_000000014301F7C0((Object_14301F7C0*)pLocal41, pLocal29, nLocal24);
    void* pLocal42 = sub_0000000142F66B40((Object_142F66B40*)pArg1->p2A8);
    void* pLocal43 = (void*)(long long)pArg1->n2C4;
    void* pLocal44 = ((Object_1415446C0_11*)sub_000000014154A390(pLocal42, pLocal43))->p00;
    sub_000000014301F7C0((Object_14301F7C0*)pLocal44, pLocal29, nLocal24);
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsCloth.cpp"
    BC_ASSERT_SAY(sub_000000014154C7C0((Object_14154C7C0*)sub_000000014154A470(&pArg1->n2A0)) == sub_000000014154AD30((Object_14154AD30*)pLocal16), (&c0 = *(Object_14154A890_2*)pArg1, &c1 = *(Object_14154A890_1*)(&pLocal16), &c2 = *(char*)(&pLocal12)), "m_assetHandle->GetVertexCount() == driverMesh->GetVertexCount()", "m_assetHandle->GetVertexCount()", void* pLocal1 = (&c2); int nLocal2 = sub_000000014154AD30((Object_14154AD30*)(&c1)->p00); int nLocal3 = sub_000000014154C7C0((Object_14154C7C0*)sub_000000014154A470(&(&c0)->n2A0)); return sub_0000000141547F30(&site, &nLocal3, &nLocal2, pLocal1, (void*)"The number of verts in the built cloth driver object mismatch the driver mesh, did you build data?"););
    Zone_1415446C0 tLocal45;
    ZoneScoped((Object_14033A3B0*)(&tLocal45), g_0000000145F69A38, 1);
    int tLocal1_n1C = ((Object_1415446C0_13*)sub_000000014154C7E0(sub_000000014154A470(&pArg1->n2A0)))->n10A;
    void* pLocal46 = &pArg1->nE0;
    ((Object_14154C210*)pLocal46)->sub_000000014154C210((long long)tLocal1_n1C, (void*)"");
    sub_000000014033AAB0(&tLocal45);
    Zone_1415446C0 tLocal47;
    ZoneScoped((Object_14033A3B0*)(&tLocal47), g_0000000145F69A60, 1);
    void* pLocal48 = sub_000000014154A470(&pArg1->n2A0);
    void* pLocal49 = sub_000000014154B7D0(&pArg1->nE0);
    pArg1->p00 = CreateInstance((Object_14154C5F0_3*)pLocal48, &pArg1->nB0, pLocal49);
    sub_000000014033AAB0(&tLocal47);
    void* pLocal50 = sub_000000014154A470(&pArg1->n2A0);
    sub_000000014154C820((Object_14154C820*)pLocal50, pArg1);
    sub_00000001417D5180(pArg1->p00, &pArg1->n10);
    int pLocal51;
    sub_00000001437962A0((int*)(&pLocal51), nArg3);
    float fLocal52 = sub_00000001415491A0(&pLocal51, 0.0f, 0.300000012f);
    Step_141545670((Object_141545670_4*)pArg1, fLocal52);
    bool nLocal53 = pArg1->p00 != 0;
    ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
    sub_000000014033AAB0((Object_1415446C0*)&tLocal1);
    return (bool)nLocal53;
}
