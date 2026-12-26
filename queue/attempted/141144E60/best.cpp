// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[96];
    char n60;
};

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
struct D2AssertSite;
struct Object_140675AB0;
struct Object_1412A0E60;
struct UNIT;
struct UnitTranslationLayer;
struct Object_141144E60;
struct Object_141144E60_1;
struct Object_141144E60_2;
struct Object_141144E60_3;
struct Object_141144E60_4;
struct Object_141144E60_5;
struct Object_141144E60_6;
struct Object_141144E60_7;
struct Object_141144E60_7;
struct Object_141144E60_7;
struct Object_141144E60_7;
struct Object_141144E60_7;
struct Object_141144E60_12;
struct Object_141144E60_12;
struct Object_141144E60_12;
struct Object_141144E60_12;
struct Object_141144E60_16;
struct Object_141144E60_16;
struct Object_141144E60_16;
struct Object_141144E60_16;
struct Object_141144E60_20;
struct Object_141144E60_7;
struct Object_141144E60_12;
struct Object_141144E60_16;
struct Object_141144E60_24;
struct Object_140675AB0
{
    Object_140675AB0(void*);   // 0x0000000140675AB0
    Object_140675AB0(const Object_140675AB0&);
    void* _unk0x00[2];
};
struct Object_141144E60
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};
struct Object_141144E60_1
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_141144E60_2
{
    void* _unk0x00[2];
};
struct Object_141144E60_3
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};
struct Object_141144E60_4
{
    long long _unk0x00[10];
};
struct Object_141144E60_5
{
    void* _unk0x00[4];
};
struct Object_141144E60_6
{
    long long _unk0x00[24];
};
struct Object_141144E60_7
{
    Object_141144E60_7(int, int, int);
    char _unk0x00[96];
};
struct Object_141144E60_12
{
    void* _unk0x00[2];
};
struct Object_141144E60_16
{
    int _unk0x00[3];
};
struct Object_141144E60_20
{
    long long _unk0x00[24];
};
struct Object_141144E60_24
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct Class_14114E080
{
    Object_141144E60_7 sub_000000014114E080(UNIT*);   // 0x000000014114E080
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern const Object_141144E60_16 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const Object_141144E60_12 g_0000000145E49368;   // 0x0000000145E49368
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Class_1410686D0
{
    void* operator=(Object_141144E60_2&);   // 0x00000001410686D0
    void* _unk0x00[2];
};
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* Temp_140679190(void*, void*);   // 0x00000001410630C0
void sub_0000000141092B90(void*);   // 0x0000000141092B90
bool sub_000000014113DF10(void*, Object_140675AB0);   // 0x000000014113DF10
// iblis: differs an object is passed by value
void* sub_0000000141146510(void*, void*, UNIT*);   // 0x0000000141146510
void BlockUntilStreamingComplete(UnitTranslationLayer*, Object_140675AB0, void*);   // 0x000000014114CD20
// iblis: differs an object is passed by value
void sub_0000000141195170(void*, void*);   // 0x0000000141195170
bool sub_000000014119E9B0(D2AssertSite*, const char*, const void*, const void*);   // 0x000000014119E9B0
// iblis: differs the variables are handed on by their address
void* sub_00000001412A0E60(Object_1412A0E60*, void*, void**, int*, void**);   // 0x00000001412A0E60
void* sub_00000001413818A0(void*, void*);   // 0x00000001413818A0
void* sub_0000000141400420(void*);   // 0x0000000141400420
struct Ref_141142B90
{
    Ref_141142B90(const Ref_141142B90&);
    void* _unk0x00[2];
};
struct UnitTranslationLayer
{
    Ref_141142B90 BeginCreateUnitInstance(void*, Object_141144E60_16, Object_141144E60_12, void*, int, Object_141144E60_7, unsigned char, void*);   // 0x0000000141142B90
};

struct Object_141393250;
struct Object_141393250
{
    unsigned char n00;                  // 0x00
};
bool sub_000000014119EB40(void*, void*, void*, void*);   // 0x000000014119EB40
// iblis: differs what a check hands on is known by its address here

// 0x0000000141144E60
void* sub_0000000141144E60(void* pArg1, void* pArg2, Object_141144E60_3* pArg3, Object_141144E60_1* pArg4, unsigned long long nArg5, Object_141144E60* pArg6)
{
    void* pLocal1;
    if ((void*)(unsigned long long)(unsigned int)(*(int*)&nArg5) >= sub_0000000141400420(pArg4))
    {
#line 2331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
        BC_ASSERT_SAY((void*)(unsigned long long)(unsigned int)(*(int*)&nArg5) >= sub_0000000141400420(pArg4), (&c0 = *(char*)(&nArg5), &c1 = *(Object_141393250*)pArg4), "index >= mirroredWeaponComponent.mirroredInstances.size()", "\"Trying to index into mirrored weapon component, but index is too large\"", void* pLocal1 = sub_0000000141400420(&(&c1)->n00); return sub_000000014119EB40(&site, (void*)"Trying to index into mirrored weapon component, but index is too large", (&c0), &pLocal1););
        Temp_140679190(pArg2, 0);
        return pArg2;
    }
    pLocal1 = pArg6->pD8;
    void* pLocal2 = pArg4;
    if (sub_000000014067AF70(sub_00000001413818A0(pLocal2, (void*)(unsigned long long)(unsigned int)(*(int*)&nArg5))))
    {
#line 2339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
        BC_ASSERT_HAND(pArg4->p60 == pLocal1, (&c0 = *(const Reported*)pArg4, &c1 = *(const char*)(&pLocal1)), "mirroredWeaponComponent.baseAttachmentUID == unitUID", "\"Instance exists, but attachment ID differs. This shouldn't happen.\"", sub_000000014119E9B0, "Instance exists, but attachment ID differs. This shouldn't happen.", &c0.n60, &c1);
        void* pLocal3 = pArg4;
        sub_0000000140675AB0(pArg2, sub_00000001413818A0(pLocal3, (void*)(unsigned long long)(unsigned int)(*(int*)&nArg5)));
        return pArg2;
    }
    Object_141144E60_2 tLocal4;
    Temp_140679190(&tLocal4, 0);
    void* pLocal5 = pArg4;
    *(Class_1410686D0*)sub_00000001413818A0(pLocal5, (void*)(unsigned long long)(unsigned int)(*(int*)&nArg5)) = tLocal4;
    ((SharedRef_140679190*)(&tLocal4))->SharedRef_140679190::~SharedRef_140679190();
    void* pLocal6 = pArg3->pD8;
    Object_141144E60_5 tLocal8;
    Object_141144E60_4 tLocal7;
    sub_0000000141195170(&tLocal7, sub_00000001412A0E60((Object_1412A0E60*)(&tLocal8), pArg1, &pLocal6, (int*)(&nArg5), &pLocal1));
    const bool bBlock = true;
    Object_141144E60_6 tLocal9;
    sub_0000000141146510(pArg1, &tLocal9, (UNIT*)pArg6);
    Object_141144E60_20 tLocal22;
    Ref_141142B90 tLocal26 = ((UnitTranslationLayer*)pArg1)->BeginCreateUnitInstance(c_str(sub_0000000141146510(pArg1, &tLocal22, (UNIT*)pArg6)), g_0000000145E49358, g_0000000145E49368, 0, UnitGetType((UNIT*)pArg6), ((Class_14114E080*)pArg1)->sub_000000014114E080((UNIT*)pArg6), bBlock, &tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal22));
    if (bBlock)
    {
        BlockUntilStreamingComplete((UnitTranslationLayer*)pArg1, Object_140675AB0(&tLocal26), (void*)"creating mirrored unit");
    }
    if (!sub_000000014067AF70(&tLocal26) || sub_000000014113DF10(pArg1, Object_140675AB0(&tLocal26)))
    {
        Temp_140679190(pArg2, 0);
        ((SharedRef_140679190*)(&tLocal26))->SharedRef_140679190::~SharedRef_140679190();
        FreeBuffer(*(Buffer*)(&tLocal9));
        sub_0000000141092B90(&tLocal7);
        return pArg2;
    }
    sub_0000000140675A40(pArg2, &tLocal26);
    ((SharedRef_140679190*)(&tLocal26))->SharedRef_140679190::~SharedRef_140679190();
    FreeBuffer(*(Buffer*)(&tLocal9));
    sub_0000000141092B90(&tLocal7);
    return pArg2;
}
