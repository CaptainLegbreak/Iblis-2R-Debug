// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142DCEB80_1;
struct sub_000000014033A950_Object;
struct Object_142DA0690;
struct Object_142DA0690_1;
struct Object_142DA0690_2;
struct Object_142DA0690
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                  // 0xB8
};
struct Object_142DA0690_1
{
    Object_142DA0690_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_142DA0690_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_000000014119DB00(void*, void*);   // 0x000000014119DB00
bool sub_0000000142DACAB0(D2AssertSite*, const char*, const void*, const void*, const void*, const void*);   // 0x0000000142DACAB0
// iblis: differs the variables are handed on by their address
void* sub_0000000142DCEB80(Object_142DCEB80_1*, void*, void*, void*);   // 0x0000000142DCEB80

// 0x0000000142DA0690
void sub_0000000142DA0690(Object_142DA0690* pArg1, int nArg2, void* modelInstance)
{
#line 993 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(modelInstance, "modelInstance");
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->nB8);
    void* pLocal2 = &pArg1->n98;
    Object_142DA0690_1 tLocal3;
    sub_0000000142DCEB80((Object_142DCEB80_1*)pLocal2, &tLocal3, &nArg2, &modelInstance);
    if (!tLocal3.n08)
    {
        void* pLocal4 = (void*)"<no model instance file>";
        if (modelInstance && sub_000000014119DB00(sub_0000000141119BC0(modelInstance), 0))
        {
            pLocal4 = c_str(sub_0000000141119B50(sub_000000014110FCC0(sub_0000000141119BC0(modelInstance))));
        }
        void* pLocal5 = (void*)"<no existing instance file>";
        if (tLocal3.p00 && tLocal3.p00->p08 && sub_000000014119DB00(sub_0000000141119BC0(tLocal3.p00->p08), 0))
        {
            pLocal5 = c_str(sub_0000000141119B50(sub_000000014110FCC0(sub_0000000141119BC0(tLocal3.p00->p08))));
        }
#line 1017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const char*)(&nArg2), &c1 = *(const char*)(&pLocal4), &c2 = *(Reported* const*)(&tLocal3), &c3 = *(const char*)(&pLocal5)), "false", "\"Tried to register an object effect's model instance, but a different object effect with the same effect ID is already registered! (Or out of memory)\"", sub_0000000142DACAB0, "Tried to register an object effect's model instance, but a different object effect with the same effect ID is already registered! (Or out of memory)", &c0, &c1, &c2->n00, &c3);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
