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

struct Buffer;
struct Object_1403363A0;
struct Object_142B70BE0;
struct Object_142B70BE0_1;
struct Object_142B70BE0_2;
struct Object_142B70BE0_3;
struct Object_142B70BE0_4;
struct Object_142B70BE0_5;
struct Object_142B70BE0_6;
struct Object_142B70BE0_7;
struct Object_142B70BE0_8;
struct Object_142B70BE0_9;
struct Object_142B70BE0_10;
struct Object_142B70BE0_11;
struct Object_142B70BE0
{
    void* p00;                          // 0x00
    Object_142B70BE0_7* p08;            // 0x08
    Object_142B70BE0_2* p10;            // 0x10
    Object_142B70BE0_5* p18;            // 0x18
};
struct Object_142B70BE0_1
{
    long long _unk0x00[5];
};
struct Object_142B70BE0_2
{
    Object_142B70BE0_3* p00;            // 0x00
};
struct Object_142B70BE0_3
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_142B70BE0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142B70BE0_5
{
    int n00;                            // 0x00
};
struct Object_142B70BE0_6
{
    int n00;                            // 0x00
};
struct Object_142B70BE0_8
{
    long long _unk0x00[8];
};
struct Object_142B70BE0_7
{
    char _unk0x00[0xB0];
    Object_142B70BE0_8 aB0[1];
};
struct Object_142B70BE0_9
{
    long long _unk0x00[5];
};
struct Object_142B70BE0_10
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_142B70BE0_11
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
int sub_0000000142B67510(void*, void*);   // 0x0000000142B67510
void* sub_0000000142B6AED0(void*, int);   // 0x0000000142B6AED0
void* sub_0000000142B6BE10(void*, void*);   // 0x0000000142B6BE10
// iblis: differs the result is used here
void* sub_0000000142B6F510(void*, void*);   // 0x0000000142B6F510
void* sub_0000000142B70550(void**, void*, int);   // 0x0000000142B70550
int sub_0000000142B71D60(void*);   // 0x0000000142B71D60
int sub_0000000142B723B0(void*);   // 0x0000000142B723B0

void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000142B6A0E0(void*, void*, void*, void*);   // 0x0000000142B6A0E0
// iblis: differs what a check hands on is known by its address here

// 0x0000000142B70BE0
void sub_0000000142B70BE0(Object_142B70BE0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    int nLocal2 = sub_0000000142B723B0(&pArg2);
    Object_142B70BE0_1 tLocal3;
    sub_0000000142B70550((void**)pLocal1, &tLocal3, nLocal2);
    void* pLocal4 = pArg1->p08;
    unsigned int nLocal5 = sub_0000000142B67510(pLocal4, &tLocal3);
    void* pLocal6 = &pArg1->p10->p00->n70;
    Object_142B70BE0_4* pLocal7 = (Object_142B70BE0_4*)sub_0000000142B6F510(pLocal6, &nLocal5);
    pLocal7->n00 = pArg1->p18->n00;
    int nLocal8 = sub_0000000142B71D60(&pArg2);
    int nLocal9 = pArg1->p18->n00;
    pArg1->p18->n00 = nLocal9 * nLocal8;
    unsigned int nLocal10 = 0;
    for (; nLocal10 < (unsigned int)sub_0000000142B71D60(&pArg2); ++nLocal10)
    {
        int nLocal11 = ((Object_142B70BE0_6*)sub_0000000142B6AED0(&pArg2, nLocal10))->n00;
        Object_142B70BE0_10* pLocal12 = (Object_142B70BE0_10*)(&pArg1->p08->aB0[nLocal5]);
        void* pLocal13 = pArg1->p00;
        Object_142B70BE0_9 tLocal14;
        sub_0000000142B70550((void**)pLocal13, &tLocal14, nLocal11);
        void* pLocal15 = &tLocal14;
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
        BC_ASSERT_SAY(sub_0000000142B6BE10(&pLocal12->n28, pLocal15) != sub_00000001403C2E20(&pLocal12->n28), (&c0 = *(char*)pLocal15, &c1 = *(char*)(&tLocal3)), "find(module.m_implementations, optionString) != module.m_implementations.end()", "\"Invalid option for module.\"", void* pLocal1 = c_str((&c1)); void* pLocal2 = c_str((&c0)); return sub_0000000142B6A0E0(&site, (void*)"Invalid option for module.", &pLocal2, &pLocal1););
        void* pLocal16 = &pLocal7->n08;
        void* pLocal17 = pArg1->p00;
        Object_142B70BE0_11 tLocal18;
        sub_00000001403363A0((Object_1403363A0*)pLocal16, sub_0000000142B70550((void**)pLocal17, &tLocal18, nLocal11));
        FreeBuffer(*(Buffer*)(&tLocal18));
        FreeBuffer(*(Buffer*)(&tLocal14));
    }
    FreeBuffer(*(Buffer*)(&tLocal3));
}
