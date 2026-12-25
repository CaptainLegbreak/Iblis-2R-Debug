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

struct Object_14033A3B0;
struct Object_140384120;
struct Object_140384120_1;
struct UnitDefinition;
struct Object_1417B0070;
struct Object_1417B0070_1;
struct Object_1417B0070_2;
struct Object_1417B0070_3;
struct Object_1417B0070_4;
struct Object_1417B0070_5;
struct Object_1417B0070_6;
struct Object_1417B0070_7;
struct Object_1417B0070_8;
struct Object_1417B0070_9;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[3];
};
struct Object_1417B0070
{
    void* _unk0x00[2];
};
struct Object_1417B0070_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17F];
    int n188;                           // 0x188
    int n18C;                           // 0x18C
    char _unk0x190[0x20];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_1417B0070_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1417B0070_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1417B0070_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1417B0070_5
{
    int n00;                            // 0x00
};
struct Object_1417B0070_6
{
    void* _unk0x00[2];
};
struct Object_1417B0070_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1417B0070_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1417B0070_9
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145FE4520[];   // 0x0000000145FE4520
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140691910(void*, Object_140384120);   // 0x0000000140691910
// iblis: differs an object is passed by value
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_000000014124E8D0(void*, int);   // 0x000000014124E8D0
void sub_0000000141777540(void*, void*, unsigned char);   // 0x0000000141777540
void* sub_00000001417A9330(void*, void*, unsigned char);   // 0x00000001417A9330
void LoadPartData(UnitDefinition*);   // 0x00000001417B0E80
void sub_00000001417B6E60(void*, unsigned char);   // 0x00000001417B6E60
void sub_00000001417B6FE0(void*, unsigned char);   // 0x00000001417B6FE0
void* sub_00000001417B82F0(void*, void*, unsigned char);   // 0x00000001417B82F0
void* sub_00000001417BC340(void*, void*);   // 0x00000001417BC340
void* sub_00000001417BF770(void*);   // 0x00000001417BF770
struct UnitDefinition
{
    static void PostDeserializationInitialize(Object_1417B0070_1*, void*, int);
};

void* sub_000000014106F540(void*);   // 0x000000014106F540
bool sub_00000001415A91F0(void*, void*, void*);   // 0x00000001415A91F0
// iblis: differs what a check hands on is known by its address here
bool sub_00000001417B59B0(void*, void*, void*);   // 0x00000001417B59B0
// iblis: differs what a check hands on is known by its address here

// 0x00000001417B0070
void UnitDefinition::PostDeserializationInitialize(Object_1417B0070_1* pArg1, void* pArg2, int nArg3)
{
    Object_1417B0070 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FE4520, 1);
    pArg1->n188 = nArg3;
    Object_1417B0070_2 tLocal3 = {};
    void* pLocal2 = &pArg1->n08;
    void* pLocal4;
    sub_0000000141777540(pLocal2, &pLocal4, tLocal3.n00);
    void* pLocal5 = &pLocal4;
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
    BC_ASSERT_SAY(sub_00000001417BF770(pLocal5) > (void*)0, (&c0 = *(char*)pArg1), "rootView.size() > 0", "\"A root entity was not found for unit\"", void* pLocal1 = sub_000000014106F540((&c0)); return sub_00000001415A91F0(&site, (void*)"A root entity was not found for unit", &pLocal1););
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
    BC_ASSERT_SAY(sub_00000001417BF770(pLocal5) == (void*)1, (&c0 = *(char*)pArg1), "rootView.size() == 1", "\"More than one root entity was found for unit\"", void* pLocal1 = sub_000000014106F540((&c0)); return sub_00000001417B59B0(&site, (void*)"More than one root entity was found for unit", &pLocal1););
    Object_1417B0070_3 tLocal8 = {};
    Object_1417B0070_4 tLocal11 = {};
    void* pLocal6 = &pArg1->n08;
    void* pLocal9;
    void* pLocal7 = sub_00000001417B82F0(pLocal6, &pLocal9, tLocal8.n00);
    unsigned char nLocal10 = tLocal11.n00;
    sub_00000001417B6E60(pLocal7, nLocal10);
    Object_1417B0070_6 tLocal12;
    pArg1->n18C = ((Object_1417B0070_5*)sub_00000001406E6980(sub_00000001417BC340(pLocal5, &tLocal12)))->n00;
    if (nArg3 == 2 || nArg3 == 5)
    {
        Object_1417B0070_7 tLocal15 = {};
        Object_1417B0070_8 tLocal18 = {};
        void* pLocal13 = &pArg1->n08;
        void* pLocal16;
        void* pLocal14 = sub_00000001417A9330(pLocal13, &pLocal16, tLocal15.n00);
        unsigned char nLocal17 = tLocal18.n00;
        sub_00000001417B6FE0(pLocal14, nLocal17);
    }
    void* pLocal19 = &pArg1->n08;
    Object_1417B0070_9* pLocal20 = (Object_1417B0070_9*)sub_000000014124E8D0(pLocal19, pArg1->n18C);
    pLocal20->n00 = nArg3;
    sub_0000000140691910(&pArg1->n1B0, Object_140384120((Object_140384120_1*)(&pLocal20->n10)));
    LoadPartData((UnitDefinition*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}
