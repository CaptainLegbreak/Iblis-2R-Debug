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
struct Element_1405EE350;
struct Element_1405EE3B0;
struct Object_1403FF7F0;
struct Object_14052C470_3;
struct Object_14052C7D0_3;
struct Object_140530230;
struct Object_1405EF210;
struct Object_1405EF250;
struct UNIT;
struct Object_1405E48C0;
struct Object_1405E48C0_1;
struct Object_1405E48C0_2;
struct Object_1405E48C0_3;
struct Object_1405E48C0_4;
struct Object_1405E48C0_5;
struct Object_1405E48C0_6;
struct Object_1405E48C0
{
    char _unk0x00[0xD40];
    unsigned char nD40;                 // 0xD40
    char _unk0xD41[0x11F];
    unsigned char nE60;                 // 0xE60
    char _unk0xE61[0x937];
    unsigned char n1798;                // 0x1798
    char _unk0x1799[0xBB];
    unsigned char n1854;                // 0x1854
    char _unk0x1855[0x3];
    unsigned char n1858;                // 0x1858
    char _unk0x1859[0xB7];
    unsigned char n1910;                // 0x1910
};
struct Object_1405E48C0_1
{
    long long _unk0x00[3];
};
struct Object_1405E48C0_2
{
    void* p00;                          // 0x00
};
struct Object_1405E48C0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405E48C0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405E48C0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405E48C0_6
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
};

struct Array_1405EE3B0
{
    Element_1405EE3B0& operator[](unsigned long long);   // 0x00000001405EE3B0
    void* _unk0x00[1];
};
struct Array_1405EE350
{
    Element_1405EE350& operator[](unsigned long long);   // 0x00000001405EE350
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
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140529A40(D2AssertSite*, const char*, const void*);   // 0x0000000140529A40
// iblis: differs the variables are handed on by their address
bool sub_000000014052C470(void*, void*, Object_14052C470_3*, int);   // 0x000000014052C470
bool sub_000000014052C590(void*, void*, void*, int);   // 0x000000014052C590
bool sub_000000014052C7D0(void*, void*, Object_14052C7D0_3*, int);   // 0x000000014052C7D0
bool sub_000000014052C8F0(void*, void*, void*, int);   // 0x000000014052C8F0
void* sub_0000000140530230(Object_140530230*);   // 0x0000000140530230
void* sub_00000001405E9680(void*, Object_1405EF210*);   // 0x00000001405E9680
void sub_00000001405EB050(void*, void*, int);   // 0x00000001405EB050
bool sub_00000001405ED8C0(void*, void*, void*, int);   // 0x00000001405ED8C0
void* sub_00000001405EF250(Object_1405EF250*, void*);   // 0x00000001405EF250
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001405E48C0
void sub_00000001405E48C0(Object_1405E48C0* pArg1, void* pArg2)
{
    sub_00000001405E9680(pArg1, (Object_1405EF210*)(&pArg1->nD40));
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        void* pLocal2 = &pArg1->nE60;
        sub_00000001405E9680(pArg1, (Object_1405EF210*)&((Array_1405EE3B0*)pLocal2)->operator[]((long long)nLocal1));
    }
    Object_1405E48C0_1 tLocal3;
    sub_0000000140530230((Object_140530230*)(&tLocal3));
    void* pLocal4 = &pArg1->n1798;
    sub_00000001405EF250((Object_1405EF250*)pLocal4, &tLocal3);
    void* pLocal5;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal5, (void*)"primaryTargetingData");
    void* pLocal7;
    void* pLocal6 = &pLocal7;
    void* pLocal8;
    if (sub_0000000140357070(&pLocal5, ((Object_1405E48C0_2*)sub_00000001403541B0((void**)pLocal6, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal8)))->p00))
    {
        void* pLocal9 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal9)
        {
            int nLocal10 = UnitGetClassEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 134);
            void* pLocal12;
            void* pLocal11 = &pLocal12;
            void* pLocal13 = &((Object_1405E48C0_3*)sub_00000001403574D0(&pLocal5))->n10;
            sub_00000001405EB050(sub_00000001403FF9C0(pLocal13, pLocal11), &pArg1->nD40, nLocal10);
        }
    }
    void* pLocal14;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal14, (void*)"classTargetingData");
    void* pLocal16;
    void* pLocal15 = &pLocal16;
    void* pLocal17;
    if (sub_0000000140357070(&pLocal14, ((Object_1405E48C0_2*)sub_00000001403541B0((void**)pLocal15, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal17)))->p00))
    {
        int nLocal18 = 0;
        void* pLocal19 = &((Object_1405E48C0_3*)sub_00000001403574D0(&pLocal14))->n10;
        void* pLocal20;
        sub_000000014044D900(pLocal19, &pLocal20);
        void* pLocal21 = &pLocal20;
        Object_1405E48C0_4* pLocal22 = (Object_1405E48C0_4*)sub_0000000140450A00(pLocal21);
        void* pLocal23 = sub_0000000140450BA0(pLocal21);
        for (; pLocal22 != pLocal23; pLocal22 = (Object_1405E48C0_4*)(&pLocal22->n10))
        {
            void* pLocal24 = pLocal22;
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal18 < 8, "(classIndex < NUM_PLAYERCLASS)", "\"The player class index %i is invalid. Ignoring the data during load.\"", sub_0000000140529A40, "The player class index %i is invalid. Ignoring the data during load.", &nLocal18))
            {
                void* pLocal25 = &pArg1->nE60;
                void* pLocal26 = &((Array_1405EE3B0*)pLocal25)->operator[]((long long)nLocal18);
                void* pLocal28;
                void* pLocal27 = &pLocal28;
                void* pLocal29 = sub_00000001403FF9C0(pLocal24, pLocal27);
                sub_00000001405EB050(pLocal29, pLocal26, -1);
            }
            ++nLocal18;
        }
        sub_0000000140444B00(&pLocal20);
    }
    void* pLocal30;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal30, (void*)"targetGroupData");
    void* pLocal32;
    void* pLocal31 = &pLocal32;
    void* pLocal33;
    if (sub_0000000140357070(&pLocal30, ((Object_1405E48C0_2*)sub_00000001403541B0((void**)pLocal31, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal33)))->p00))
    {
        int nLocal34 = 0;
        void* pLocal35 = &((Object_1405E48C0_3*)sub_00000001403574D0(&pLocal30))->n10;
        void* pLocal36;
        sub_000000014044D900(pLocal35, &pLocal36);
        void* pLocal37 = &pLocal36;
        Object_1405E48C0_5* pLocal38 = (Object_1405E48C0_5*)sub_0000000140450A00(pLocal37);
        void* pLocal39 = sub_0000000140450BA0(pLocal37);
        for (; pLocal38 != pLocal39; pLocal38 = (Object_1405E48C0_5*)(&pLocal38->n10))
        {
            void* pLocal40 = pLocal38;
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal34 < 9, "(groupIndex < TARGET_GROUP_TYPE_COUNT)", "\"The target group index %i is invalid. Ignoring the data during load.\"", sub_0000000140529A40, "The target group index %i is invalid. Ignoring the data during load.", &nLocal34))
            {
                int nLocal41 = nLocal34;
                void* pLocal42 = &pArg1->n1798;
                ((Object_1405E48C0_6*)&((Array_1405EE350*)pLocal42)->operator[]((long long)nLocal34))->n00 = nLocal41;
                int nLocal43 = 0;
                void* pLocal44;
                sub_000000014052C590(sub_00000001403FF9C0(pLocal40, &pLocal44), (void*)"primaryTargetFlags", &nLocal43, 1);
                ((sub_00000001403FF9C0_Value*)(&pLocal44))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
                void* pLocal45 = &pArg1->n1798;
                ((Object_1405E48C0_6*)&((Array_1405EE350*)pLocal45)->operator[]((long long)nLocal34))->n04 = *(unsigned short*)((char*)&nLocal43 + 0);
                nLocal43 = 0;
                void* pLocal46;
                sub_000000014052C590(sub_00000001403FF9C0(pLocal40, &pLocal46), (void*)"classTargetFlags", &nLocal43, 1);
                ((sub_00000001403FF9C0_Value*)(&pLocal46))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
                void* pLocal47 = &pArg1->n1798;
                ((Object_1405E48C0_6*)&((Array_1405EE350*)pLocal47)->operator[]((long long)nLocal34))->n06 = *(unsigned short*)((char*)&nLocal43 + 0);
                void* pLocal48 = &pArg1->n1798;
                void* pLocal49 = &((Object_1405E48C0_6*)&((Array_1405EE350*)pLocal48)->operator[]((long long)nLocal34))->n08;
                void* pLocal51;
                void* pLocal50 = sub_00000001403FF9C0(pLocal40, &pLocal51);
                sub_00000001405ED8C0(pLocal50, (void*)"targetColor", pLocal49, 1);
                ((sub_00000001403FF9C0_Value*)(&pLocal51))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
            }
            ++nLocal34;
        }
        sub_0000000140444B00(&pLocal36);
    }
    sub_000000014052C7D0(pArg2, (void*)"freeTargetSelectionDistance", (Object_14052C7D0_3*)(&pArg1->n1854), 1);
    sub_000000014052C8F0(pArg2, (void*)"freeTargetVFXFilename", &pArg1->n1858, 1);
    sub_000000014052C470(pArg2, (void*)"targetDockingDistance", (Object_14052C470_3*)(&pArg1->n1910), 1);
    ((sub_00000001403FF9C0_Value*)pArg2)->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
}
