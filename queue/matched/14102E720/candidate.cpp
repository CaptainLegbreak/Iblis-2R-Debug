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
struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403FF7F0;
struct Registry_1409A3300;
struct Object_14102E720;
struct Object_14102E720_1;
struct Object_14102E720_2;
struct Object_14102E720_3;
struct Object_14102E720_4;
struct Object_14102E720_5;
struct Object_14102E720_6;
struct Object_14102E720_7;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_14102E720
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct alignas(8) Object_14102E720_1
{
    char _unk0x00[0x9B];
};
struct alignas(8) Object_14102E720_2
{
    long long _unk0x00[12];
};
struct Object_14102E720_3
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14102E720_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14102E720_5
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_14102E720_6
{
    void* _unk0x00[2];
};
struct Object_14102E720_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void* sub_0000000140A8D3C0(unsigned char, short);   // 0x0000000140A8D3C0
bool sub_0000000141030CA0(D2AssertSite*, const char*, const void*);   // 0x0000000141030CA0
// iblis: differs the variables are handed on by their address
void* sub_0000000141033440(void*);   // 0x0000000141033440
void* sub_0000000141039DA0(void*);   // 0x0000000141039DA0
void sub_000000014103A070(void*);   // 0x000000014103A070
void* sub_000000014103A740(void*);   // 0x000000014103A740
void* sub_000000014103C900(void*);   // 0x000000014103C900
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct Path_14102E720
{
    char _unk0x00[0x9B];
};

// 0x000000014102E720
void sub_000000014102E720(Object_14102E720* pArg1)
{
    sub_000000014103A070(&pArg1->n18);
    void* pLocal1;
    while ((pLocal1 = sub_0000000140A8D3C0(3, (short)(long long)sub_000000014103C900(&pArg1->n18)), pLocal1))
    {
        sub_00000001406C7030((Registry_1409A3300*)sub_0000000141033440(&pArg1->n18), pLocal1);
    }
    Path_14102E720 tLocal3 = {};
    void* pLocal2 = sub_0000000140410590(&tLocal3);
    void* pLocal4 = sub_000000014040D3E0(&tLocal3);
    sub_000000014040CFB0(pLocal4, pLocal2, (void*)"data/hd/character");
    void* pLocal5 = sub_0000000140410590(&tLocal3);
    void* pLocal6 = sub_000000014040D3E0(&tLocal3);
    sub_000000014040CFB0(pLocal6, pLocal5, (void*)"monsters.json");
    Object_14102E720_2 tLocal7;
    sub_0000000140354060((Object_140354060*)(&tLocal7), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal7), Object_1403558F0(sub_0000000140410590(&tLocal3))))
    {
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        D2_ASSERT_TEXT(sub_000000014035E5A0((Object_14035E5A0*)(&tLocal7)), "document.IsObject()");
        void* pLocal8;
        sub_00000001403FF9C0(&tLocal7, &pLocal8);
        void* pLocal9 = &pArg1->n18;
        Object_14102E720_3* pLocal10 = (Object_14102E720_3*)sub_0000000141039DA0(pLocal9);
        void* pLocal11 = sub_000000014103A740(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_14102E720_3*)(&pLocal10->n30))
        {
            Object_14102E720_4* pLocal12 = (Object_14102E720_4*)pLocal10;
            void* pLocal13;
            sub_00000001403FF7F0((Object_1403FF7F0*)(&pLocal8), &pLocal13, &pLocal12->n00);
            void* pLocal15;
            void* pLocal14 = &pLocal15;
            void* tLocal16;
            if (sub_0000000140357070(&pLocal13, ((Object_14102E720_5*)sub_00000001403541B0((void**)pLocal14, (void**)Owner_14083F040::sub_00000001403FFE80(&pLocal8, &tLocal16)))->p00))
            {
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
                BC_ASSERT_HAND(sub_000000014035E5E0((Object_14035E5E0*)(&((Object_14102E720_7*)sub_00000001403574D0(&pLocal13))->n10)), (&c0 = *(const Reported*)pLocal12), "jsonEntry->value.IsString()", "\"monsters.json had invalid entry - entry is not a string?\"", sub_0000000141030CA0, "monsters.json had invalid entry - entry is not a string?", &c0.n00);
                sub_00000001406C7030((Registry_1409A3300*)(&pLocal12->n00), sub_000000014035E1B0((Object_14035E1B0*)(&((Object_14102E720_7*)sub_00000001403574D0(&pLocal13))->n10)));
            }
            else
            {
                LogWrite("UnitTranslation", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp", 128, "Monster was missing in monsters.json - will use ID as-is (%s)", pLocal12);
            }
        }
        ((sub_00000001403FF9C0_Value*)(&pLocal8))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal7));
}
