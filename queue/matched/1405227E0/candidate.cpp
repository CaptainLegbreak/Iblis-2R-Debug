// iblis: std:c++17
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

struct D2AssertSite;
struct Element_140531AA0;
struct Object_1403FF7F0;
struct Object_1405227E0;
struct Object_1405227E0_1;
struct Object_1405227E0_2;
struct Object_1405227E0_3;
struct Object_1405227E0_4;
struct Object_1405227E0_5;
struct Object_1405227E0_6;
struct Object_1405227E0
{
    void* p00;                          // 0x00
};
struct Object_1405227E0_1
{
    void* _unk0x00[1];
};
struct Object_1405227E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405227E0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405227E0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405227E0_5
{
    char _unk0x00[0x24E8];
    unsigned char n24E8;                // 0x24E8
};
struct Object_1405227E0_6
{
    int n00;                            // 0x00
};

struct Array_140531AA0
{
    Element_140531AA0& operator[](unsigned long long);   // 0x0000000140531AA0
    void* _unk0x00[1];
};
struct D2Array_140531B60
{
    int& operator[](unsigned long long);   // 0x0000000140531B60
    void* _unk0x00[1];
};
struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void sub_0000000140444B00(void*);   // 0x0000000140444B00
struct Class_1405227E0_14044D900
{
    void* sub_000000014044D900(void*);   // 0x000000014044D900
};
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
unsigned char GuessGameVersion();   // 0x0000000140525FD0
bool sub_00000001405298E0(D2AssertSite*, const char*, const void*);   // 0x00000001405298E0
// iblis: differs the variables are handed on by their address
bool sub_0000000140529A40(D2AssertSite*, const char*, const void*);   // 0x0000000140529A40
// iblis: differs the variables are handed on by their address
bool sub_0000000140529D00(D2AssertSite*, const char*, const void*);   // 0x0000000140529D00
// iblis: differs the variables are handed on by their address
bool sub_000000014052CBF0(void*, void*, void*, int);   // 0x000000014052CBF0

// 0x00000001405227E0
void sub_00000001405227E0(Object_1405227E0_5* pArg1, void* pArg2)
{
    unsigned char nLocal1 = GuessGameVersion();
    void* pLocal2;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal2, (void*)"defaultClassButtonMapping");
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    Object_1405227E0_1 tLocal5;
    if (sub_0000000140357070(&pLocal2, ((Object_1405227E0*)sub_00000001403541B0((void**)pLocal3, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &tLocal5)))->p00))
    {
        int nLocal6 = 0;
        void* pLocal8;
        ((Class_1405227E0_14044D900*)((&((Object_1405227E0_2*)sub_00000001403574D0(&pLocal2))->n10)))->sub_000000014044D900(&pLocal8);
        void* pLocal9 = &pLocal8;
        Object_1405227E0_3* pLocal10 = (Object_1405227E0_3*)sub_0000000140450A00(pLocal9);
        void* pLocal11 = sub_0000000140450BA0(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_1405227E0_3*)(&pLocal10->n10))
        {
            void* pLocalX = pLocal10;
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal6 < 8, "(classIndex < NUM_PLAYERCLASS)", "\"The player class index %i is invalid. Ignoring the data during load.\"", sub_0000000140529A40, "The player class index %i is invalid. Ignoring the data during load.", &nLocal6))
            {
                void* pLocal13;
                ((Class_1405227E0_14044D900*)(pLocalX))->sub_000000014044D900(&pLocal13);
                void* pLocal14 = &pLocal13;
                Object_1405227E0_4* pLocal15 = (Object_1405227E0_4*)sub_0000000140450A00(pLocal14);
                void* pLocal16 = sub_0000000140450BA0(pLocal14);
                for (; pLocal15 != pLocal16; pLocal15 = (Object_1405227E0_4*)(&pLocal15->n10))
                {
                    void* pLocal17 = pLocal15;
                    int nLocal18 = -1;
                    sub_000000014052CBF0(pLocal17, (void*)"button", &nLocal18, 1);
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                    if (BC_VERIFY_VALUE_WITH(nLocal18 > -1 && nLocal18 < 16, "(buttonIndex > SKILL_BUTTON_NONE && buttonIndex < SKILL_BUTTON_COUNT)", "\"Default button index %i is invalid. Ignoring the data during load.\"", sub_00000001405298E0, "Default button index %i is invalid. Ignoring the data during load.", &nLocal18))
                    {
                        int nLocal19 = -1;
                        sub_000000014052CBF0(pLocal17, (void*)"skill", &nLocal19, 1);
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                        if (BC_VERIFY_VALUE_WITH(nLocal19 >= 0 && nLocal19 < DataTablesGetNumSkills(nLocal1), "(skillType >= 0 && skillType < DataTablesGetNumSkills(ver))", "\"The button default skill index %i is invalid. Ignoring the data during load.\"", sub_0000000140529D00, "The button default skill index %i is invalid. Ignoring the data during load.", &nLocal19))
                        {
                            int nLocal20 = nLocal19;
                            void* pLocal21 = &pArg1->n24E8;
                            void* pLocal22 = &((Array_140531AA0*)pLocal21)->operator[]((long long)nLocal6);
                            unsigned long long nLocal23 = (long long)nLocal18;
                            ((Object_1405227E0_6*)&((D2Array_140531B60*)pLocal22)->operator[](nLocal23))->n00 = nLocal20;
                        }
                    }
                }
                sub_0000000140444B00(&pLocal13);
            }
            ++nLocal6;
        }
        sub_0000000140444B00(&pLocal8);
    }
    ((sub_00000001403FF9C0_Value*)pArg2)->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
}
