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
struct Element_1405EE280;
struct Element_1405EE2F0;
struct Element_1405EE350;
struct Object_14033A3B0;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_140508E30;
struct Object_14051F820;
struct Object_14051F820_2;
struct D2CoordFStrc;
struct Object_14051FF90;
struct Object_140520030;
struct Object_1405200D0;
struct Object_1405E9990_1;
struct Object_1405EF150_1;
struct Object_1405EF150_2;
struct ROOM;
struct UNIT;
struct Object_1409F7650_1;
struct TargetingController;
struct Object_1405E6090;
struct Object_1405E6090_1;
struct Object_1405E6090_2;
struct Object_1405E6090_3;
struct Object_1405E6090_4;
struct Object_1405E6090_5;
struct Object_1405E6090_6;
struct Object_1405E6090_7;
struct Object_1405E6090_8;
struct Object_1405E6090
{
    void* _unk0x00[2];
};
struct Object_1405E6090_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_1405E6090_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1405E6090_3
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xBFF];
    int nC0C;                           // 0xC0C
    char _unk0xC10[0x10];
    unsigned char nC20;                 // 0xC20
    char _unk0xC21[0xB77];
    unsigned char n1798;                // 0x1798
    char _unk0x1799[0xB3];
    unsigned char n184C;                // 0x184C
    char _unk0x184D[0x7];
    float f1854;                        // 0x1854
};
struct Object_1405E6090_4
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1405E6090_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1405E6090_6
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};
struct Object_1405E6090_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1405E6090_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
};
struct UNIT
{
    int eType;                          // 0x00
};

struct Array_1405EE350
{
    Element_1405EE350& operator[](unsigned long long);   // 0x00000001405EE350
    void* _unk0x00[1];
};
struct Array_1405EE280
{
    Element_1405EE280& operator[](unsigned long long);   // 0x00000001405EE280
    void* _unk0x00[1];
};
struct Array_1405EE2F0
{
    Element_1405EE2F0& operator[](unsigned long long);   // 0x00000001405EE2F0
    void* _unk0x00[1];
};
extern char g_0000000145C3F898[];   // 0x0000000145C3F898
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F820(Object_14051F820*, void*, D2CoordFStrc*, Object_14051F820_2*);   // 0x000000014051F820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014051FF90(Object_14051FF90*, unsigned int);   // 0x000000014051FF90
int sub_0000000140520030(Object_140520030*, unsigned int);   // 0x0000000140520030
int sub_00000001405200D0(Object_1405200D0*, unsigned int);   // 0x00000001405200D0
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
float sub_00000001405E6020(TargetingController*, void*, void*, int);   // 0x00000001405E6020
bool sub_00000001405E6C70(void*, UNIT*, int);   // 0x00000001405E6C70
void sub_00000001405E6D20(TargetingController*, UNIT*, UNIT*);   // 0x00000001405E6D20
float sub_00000001405E9990(Object_1405E9990_1*, void*, void*, int, int);   // 0x00000001405E9990
int GetUnitTargetType(TargetingController*, void*, void*);   // 0x00000001405E9E40
float sub_00000001405EAB80(TargetingController*, UNIT*, UNIT*, int);   // 0x00000001405EAB80
bool sub_00000001405ED210(D2AssertSite*, const char*);   // 0x00000001405ED210
// iblis: differs the variables are handed on by their address
long long sub_00000001405EEF90(char*);   // 0x00000001405EEF90
void* sub_00000001405EF150(Object_1405EF150_2*, Object_1405EF150_1*, float);   // 0x00000001405EF150
void* sub_000000014090B2D0(ROOM*, void*);   // 0x000000014090B2D0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
int sub_00000001409F8BB0(UNIT*);   // 0x00000001409F8BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
// iblis: differs the result is used here
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_0000000141422BB0(void*, void*);   // 0x0000000141422BB0
struct TargetingController
{
    static bool UnitTestSelect(Object_1405E6090_3*, void*, UNIT*);
};

// 0x00000001405E6090
bool TargetingController::UnitTestSelect(Object_1405E6090_3* pArg1, void* pArg2, UNIT* pArg3)
{
    Object_1405E6090 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C3F898, 1);
    if (StatsGetState_1409D1C80(pArg3, 146))
    {
        unsigned char nLocal2 = 0;
        sub_000000014033AAB0(&tLocal1);
        return *(bool*)&nLocal2;
    }
    int nLocal3 = UnitGetType((UNIT*)pArg3);
    if (nLocal3 != 5 && nLocal3 != 4 && !sub_000000014053D130(pArg3, UNITS_GetClientCoordX((UNIT const*)pArg3) - sub_00000001403F3050(), UNITS_GetClientCoordY((UNIT const*)pArg3) - sub_00000001403F3070(), 0, 0))
    {
        unsigned char nLocal7 = 0;
        sub_000000014033AAB0(&tLocal1);
        return *(bool*)&nLocal7;
    }
    void* pLocal8 = (void*)sub_00000001405EEF90((char*)sub_000000014107FCD0());
    if (!sub_0000000141422BB0(pLocal8, pArg3))
    {
        unsigned char nLocal9 = 0;
        sub_000000014033AAB0(&tLocal1);
        return *(bool*)&nLocal9;
    }
    if (nLocal3 == 5)
    {
        Object_1405E6090_1* pLocal10 = (Object_1405E6090_1*)sub_000000014090B2D0((ROOM*)UnitGetRoom((UNIT*)pArg3), pArg3);
        if (!pLocal10)
        {
            unsigned char nLocal11 = 0;
            sub_000000014033AAB0(&tLocal1);
            return *(bool*)&nLocal11;
        }
        if (pLocal10->n58)
        {
            unsigned char nLocal12 = 0;
            sub_000000014033AAB0(&tLocal1);
            return *(bool*)&nLocal12;
        }
    }
    void* pLocal13 = sub_000000014051D4C0();
    unsigned int nLocal14 = sub_000000014039CF70((UNIT*)pArg2);
    float fLocal15 = sub_00000001405E6020((TargetingController*)pArg1, pArg2, pArg3, 8);
    int nLocal16 = GetUnitTargetType((TargetingController*)pArg1, pArg2, pArg3);
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    if (!BC_VERIFY_VALUE_WITH(nLocal16 != -1, "targetType != UNIT_TARGET_TYPE_INVALID", "\"The target type of the target is somehow invalid. This should never happen.\"", sub_00000001405ED210, "The target type of the target is somehow invalid. This should never happen."))
    {
        unsigned char nLocal17 = 0;
        sub_000000014033AAB0(&tLocal1);
        return *(bool*)&nLocal17;
    }
    if (sub_00000001405200D0((Object_1405200D0*)pLocal13, nLocal14) == 1)
    {
        Object_1405E6090_2* pLocal18 = (Object_1405E6090_2*)sub_000000014051FF90((Object_14051FF90*)pLocal13, nLocal14);
        void* pLocal20;
        void* pLocal19;
        if (pLocal18 && (pLocal18->n04 == -1 || ((pLocal19 = &pArg1->n1798, !(((Object_1405E6090_4*)&((Array_1405EE350*)pLocal19)->operator[]((long long)pLocal18->n04))->n04 & 1 << nLocal16)) && (pLocal20 = &pArg1->n1798, !(((Object_1405E6090_4*)&((Array_1405EE350*)pLocal20)->operator[]((long long)pLocal18->n04))->n06 & 1 << nLocal16)))))
        {
            unsigned char nLocal21 = 0;
            sub_000000014033AAB0(&tLocal1);
            return *(bool*)&nLocal21;
        }
        void* pLocal22;
        sub_0000000140391BE0((UNIT*)pArg3, (Object_140391BE0*)(&pLocal22));
        void* pLocal23 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal22), (Object_140388C40_2*)(&pArg1->n184C));
        if (sub_0000000140508E30((Object_140508E30*)(&pLocal23)) > pArg1->f1854)
        {
            unsigned char nLocal24 = 0;
            sub_000000014033AAB0(&tLocal1);
            return *(bool*)&nLocal24;
        }
    }
    else
    {
        if (sub_00000001405200D0((Object_1405200D0*)pLocal13, nLocal14) == 3)
        {
            Object_1405E6090_5* pLocal25 = (Object_1405E6090_5*)sub_000000014051FF90((Object_14051FF90*)pLocal13, nLocal14);
            if (pLocal25)
            {
                void* pLocal26;
                void* pLocal27;
                if (pLocal25->n04 == -1 || ((pLocal26 = &pArg1->n1798, !(((Object_1405E6090_4*)&((Array_1405EE350*)pLocal26)->operator[]((long long)pLocal25->n04))->n04 & 1 << nLocal16)) && (pLocal27 = &pArg1->n1798, !(((Object_1405E6090_4*)&((Array_1405EE350*)pLocal27)->operator[]((long long)pLocal25->n04))->n06 & 1 << nLocal16))))
                {
                    unsigned char nLocal28 = 0;
                    sub_000000014033AAB0(&tLocal1);
                    return *(bool*)&nLocal28;
                }
                if (!sub_00000001405E6C70(pArg1, (UNIT*)pArg3, sub_0000000140520030((Object_140520030*)pLocal13, nLocal14)))
                {
                    unsigned char nLocal29 = 0;
                    sub_000000014033AAB0(&tLocal1);
                    return *(bool*)&nLocal29;
                }
            }
            fLocal15 = sub_00000001405E6020((TargetingController*)pArg1, pArg2, pArg3, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 570));
            int nLocal30;
            if (fLocal15 == -1.0f && pLocal25 && (nLocal30 = sub_0000000140520030((Object_140520030*)pLocal13, nLocal14), nLocal30 != -1))
            {
                fLocal15 = sub_00000001405EAB80((TargetingController*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, nLocal30);
            }
        }
        else
        {
            int nLocal31 = -1;
            if (pArg1->nC0C < 256)
            {
                void* pLocal32;
                sub_0000000140391BE0((UNIT*)pArg3, (Object_140391BE0*)(&pLocal32));
                void* pLocal33 = pLocal32;
                void* pLocal34 = &pArg1->n0C;
                ((Object_1405E6090_6*)&((Array_1405EE280*)pLocal34)->operator[]((long long)pArg1->nC0C))->p00 = pLocal33;
                void* pLocal35 = &pArg1->n0C;
                ((Object_1405E6090_6*)&((Array_1405EE280*)pLocal35)->operator[]((long long)pArg1->nC0C))->f08 = fLocal15;
                nLocal31 = pArg1->nC0C;
                ++pArg1->nC0C;
            }
            void* pLocal40;
            void* pLocal39;
            void* pLocal38;
            void* pLocal41;
            int nLocal36;
            void* pLocal37;
            if (fLocal15 == -1.0f && nLocal16 == 2 && ((nLocal36 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 601), nLocal36 == 194) || nLocal36 == 195 || nLocal36 == 547) && (pLocal37 = sub_000000014051D4C0(), sub_000000014051F820((Object_14051F820*)pLocal37, pArg2, (D2CoordFStrc*)(&pLocal38), (Object_14051F820_2*)(&pLocal39)), sub_0000000140391BE0((UNIT*)pArg3, (Object_140391BE0*)(&pLocal40)), pLocal41 = sub_00000001405EF150((Object_1405EF150_2*)(&pLocal38), (Object_1405EF150_1*)(&pLocal40), 0.699999988f), pLocal40 = pLocal41, fLocal15 = sub_00000001405E9990((Object_1405E9990_1*)pArg1, pArg2, &pLocal40, nLocal16, 8), nLocal31 != -1))
            {
                void* pLocal42 = pLocal40;
                void* pLocal43 = &pArg1->n0C;
                ((Object_1405E6090_6*)&((Array_1405EE280*)pLocal43)->operator[]((long long)nLocal31))->p00 = pLocal42;
                void* pLocal44 = &pArg1->n0C;
                ((Object_1405E6090_6*)&((Array_1405EE280*)pLocal44)->operator[]((long long)nLocal31))->f08 = fLocal15;
            }
        }
    }
    if (fLocal15 != -1.0f)
    {
        if (nLocal16 == 2 && sub_00000001409F8BB0((UNIT*)pArg3))
        {
            int nLocal45 = UnitGetMode((UNIT const*)pArg3);
            if (nLocal45 == 4)
            {
                unsigned char nLocal46 = 0;
                sub_000000014033AAB0(&tLocal1);
                return *(bool*)&nLocal46;
            }
            else
            {
                if (nLocal45 == 5 || nLocal45 == 2)
                {
                    void* pLocal47 = UnitGetRoom((UNIT*)pArg3);
                    Object_1405E6090_7 tLocal48;
                    UNITS_GetCoords((UNIT*)pArg3, (Object_1409F7650_1*)(&tLocal48));
                    int nLocal49 = GetCachedSizeX((UNIT*)pArg3);
                    int nLocal50 = sub_00000001409F7240((UNIT*)pArg3);
                    if (!COLLISION_CheckMaskWithSizeXY((ROOM*)pLocal47, tLocal48.n00, tLocal48.n04, nLocal49, nLocal50, 0x8180))
                    {
                        UNITS_ChangeAnimMode(pArg3, 2);
                    }
                    else
                    {
                        UNITS_ChangeAnimMode(pArg3, 5);
                        unsigned char nLocal51 = 0;
                        sub_000000014033AAB0(&tLocal1);
                        return *(bool*)&nLocal51;
                    }
                }
            }
        }
        void* pLocal56;
        int nLocal53;
        void* pLocal54;
        void* pLocal52;
        int nLocal55;
        if ((nLocal16 != 2 || (nLocal16 == 2 && sub_00000001409FF940((UNIT*)pArg2, (UNIT*)pArg3))) && (pLocal52 = &pArg1->nC20, nLocal53 = ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal52)->operator[]((long long)nLocal16))->n04, pLocal54 = &pArg1->nC20, nLocal55 = ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal54)->operator[]((long long)nLocal16))->n00, pLocal56 = sub_000000014039C750(nLocal55, nLocal53), !pLocal56))
        {
            int nLocal57 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 673);
            void* pLocal58 = &pArg1->nC20;
            ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal58)->operator[]((long long)nLocal16))->n00 = nLocal57;
            int nLocal59 = pArg3->eType;
            void* pLocal60 = &pArg1->nC20;
            ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal60)->operator[]((long long)nLocal16))->n04 = nLocal59;
            void* pLocal61 = &pArg1->nC20;
            ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal61)->operator[]((long long)nLocal16))->f08 = fLocal15;
        }
    }
    sub_00000001405E6D20((TargetingController*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    if (nLocal3 == 2 && !sub_00000001409FF940((UNIT*)pArg2, (UNIT*)pArg3))
    {
        unsigned char nLocal62 = 0;
        sub_000000014033AAB0(&tLocal1);
        return *(bool*)&nLocal62;
    }
    if (fLocal15 == -1.0f)
    {
        unsigned char nLocal63 = 0;
        sub_000000014033AAB0(&tLocal1);
        return *(bool*)&nLocal63;
    }
    unsigned char nLocal64 = 1;
    sub_000000014033AAB0(&tLocal1);
    return *(bool*)&nLocal64;
}
