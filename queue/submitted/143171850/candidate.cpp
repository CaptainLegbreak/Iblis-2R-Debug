// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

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

struct Object_141549BC0;
struct Object_143170110;
struct Object_14317EB70_1;
struct sub_000000014033A950_Object;
struct Object_143171850;
struct Object_143171850_1;
struct Object_143171850_2;
struct Object_141549BC0
{
    Object_141549BC0(void*);   // 0x0000000141549BC0
    Object_141549BC0(const Object_141549BC0&);
    void* _unk0x00[1];
};
struct Object_143171850
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xE0];
    unsigned char n1E9;                 // 0x1E9
};
struct Object_143171850_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143171850_2
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};

struct Array_143179000
{
    unsigned char& sub_0000000143179000(unsigned long long);   // 0x0000000143179000
    void* _unk0x00[1];
};
extern char g_000000014B078810[];   // 0x000000014B078810
extern char g_000000014B078C28[];   // 0x000000014B078C28
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_0000000141384130(void*);   // 0x0000000141384130
void* sub_00000001413ADB10(void*);   // 0x00000001413ADB10
bool sub_00000001431685B0(void*, void*);   // 0x00000001431685B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143168AB0(void*);   // 0x0000000143168AB0
void sub_0000000143170110(Object_143170110*, Object_141549BC0, int);   // 0x0000000143170110
// iblis: differs an object is passed by value
void* sub_000000014317E2A0(void*);   // 0x000000014317E2A0
bool sub_000000014317EB70(Object_14317EB70_1*, void*);   // 0x000000014317EB70
void* sub_000000014317F260(void*);   // 0x000000014317F260
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the pointer types here are ours, and the code is the same

struct Object_1414CBAE0;
struct Object_143179CA0_1;
struct Object_143179CA0_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x67];
    unsigned char n100;                 // 0x100
};
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
bool sub_0000000142FC8790(void*, void*, void*);   // 0x0000000142FC8790
// iblis: differs what a check hands on is known by its address here

// 0x0000000143171850
int sub_0000000143171850(Object_143171850* pArg1, void* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, g_000000014B078C28);
    if (pArg1->n1E9 && !pArg2)
    {
        LogWrite("Popcorn", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp", 487, "Attempted to add invalid model instance to object effect. Ignoring to prevent leaks. Make sure pkfx for ObjectFX are only using one AnimatedModelHandler. Model asset for object effect: %s", sub_0000000141384130(&pArg1->nF8) ? (void*)c_str(sub_00000001413ADB10(sub_000000014110FCC0(&pArg1->nF8))) : (void*)"<n/a>");
        int nLocal2 = (int)0x80000000;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return nLocal2;
    }
    int nLocal3 = (int)0x80000000;
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < sub_000000014317F260(g_000000014B078810); ++nLocal4)
    {
        if (!((Object_143171850_1*)&((Array_143179000*)g_000000014B078810)->sub_0000000143179000(nLocal4))->n00)
        {
            nLocal3 = sub_0000000140382210((unsigned long long)((void*)nLocal4));
            break;
        }
    }
    if (nLocal3 != (int)0x80000000)
    {
        ((Object_143171850_1*)&((Array_143179000*)g_000000014B078810)->sub_0000000143179000((long long)nLocal3))->n00 = 1;
        if (!pArg1->n1E9)
        {
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
            BC_ASSERT_SAY(!pArg2, (&c0 = *(Object_143179CA0_1*)pArg1), "modelInstance == nullptr", "m_gpuStatName.c_str()", void* pLocal1 = sub_00000001414CBAE0((Object_1414CBAE0*)(&(&c0)->n100)); void* pLocal2 = c_str(&(&c0)->n98); return sub_0000000142FC8790(&site, &pLocal2, &pLocal1););
            sub_0000000143170110((Object_143170110*)pArg1, Object_141549BC0(&pArg1->nF8), nLocal3);
        }
        else
        {
            void* pLocal5 = &pArg1->n108;
            Object_143171850_2 tLocal6;
            tLocal6.n00 = nLocal3;
            tLocal6.p08 = pArg2;
            tLocal6.n10 = sub_000000014066A710((void*)"");
            tLocal6.n14 = 0;
            sub_000000014317EB70((Object_14317EB70_1*)pLocal5, &tLocal6);
            if (!sub_00000001431685B0(pArg1, sub_000000014317E2A0(&pArg1->n108)))
            {
                sub_0000000143168AB0(pArg1);
            }
        }
    }
    int nLocal7 = nLocal3;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal7;
}
