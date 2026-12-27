// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2ItemsTxt;
struct Object_140E6BA50;
struct Object_140E6BA50_1;
struct Object_140E6BA50_2;
struct Object_140E6E320_Arg3;
struct Object_140E6E3A0;
struct UNIT;
struct Object_140E6E320_Arg3
{
    char _unk0x00[0x20];
};
struct Object_140E6BA50_2
{
    void* _unk0x00[4];
};
struct Object_140E6BA50_1
{
    void* _unk0x00[4];
};
struct Object_140E6BA50
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x98];
    short n98;                              // 0x98
    char _unk0x9A[0x4];
    unsigned char n9E;                      // 0x9E
    char _unk0x9F[0x11];
    int nB0;                                // 0xB0
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140E6E320(void*, void*, Object_140E6E320_Arg3);   // 0x0000000140E6E320
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E6E390(void*);   // 0x0000000140E6E390
void* sub_0000000140E6E3A0(Object_140E6E3A0*);   // 0x0000000140E6E3A0
void* sub_0000000140E6E4B0(void*, void*, void*, void*, void*);   // 0x0000000140E6E4B0

// 0x0000000140E6BA50
bool sub_0000000140E6BA50(Object_140E6BA50* pArg1, void* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 803);
    unsigned char nLocal2 = pArg1->n106;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (pLocal3)
    {
        if (sub_0000000140AE77B0(pArg1->n106, pArg2, pArg3, pLocal3->nB0) > 0 && !((void*)sub_000000014070C680(pArg1->n106, pLocal3->n98)))
            return false;
        Object_140E6BA50_1 tLocal4;
        Object_140E6BA50_2 tLocal5;
        tLocal5 = *(Object_140E6BA50_2*)sub_0000000140E6E4B0(&tLocal4, &pArg1, &pLocal3, &pArg2, &pArg3);
        Object_140E6BA50_2 tLocal6;
        tLocal6 = tLocal5;
        void* pLocal7 = sub_0000000140E6E3A0((Object_140E6E3A0*)(&pLocal3->n9E));
        void* pLocal8 = sub_0000000140E6E390(&pLocal3->n9E);
        return sub_0000000140E6E320(pLocal8, pLocal7, *(Object_140E6E320_Arg3*)(&tLocal6));
    }
    return false;
}
