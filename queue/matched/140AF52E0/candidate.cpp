// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct Object_140AF8870;
struct Object_140AFCF70;
struct Object_140AFFEC0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140AF52E0;
struct Object_140AF52E0_1;
struct Object_140AF52E0_2;
struct Object_140AF52E0_3;
struct Object_140AF52E0_4;
struct Object_140AF52E0_5;
struct Object_140AF52E0_6;
struct Object_140AF52E0
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    void* _unk0x30[2];
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int _unk0x54;
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int _unk0x64;
    void* _unk0x68[4];
    int n88;                            // 0x88
    int _unk0x8C;
    int n90;                            // 0x90
    unsigned char n94;                  // 0x94
    unsigned char _unk0x95;
    unsigned short _unk0x96;
    int n98;                            // 0x98
    int _unk0x9C;
    void* _unk0xA0[4];
};
struct Object_140AF52E0_1
{
    int n00;                            // 0x00
};
struct Object_140AF52E0_3
{
    int _unk0x00[1];
};
struct Object_140AF52E0_2
{
    char _unk0x00[0x5C];
    Object_140AF52E0_3 a5C[1];
};
struct Object_140AF52E0_4
{
    long long _unk0x00[36];
};
struct Object_140AF52E0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_140AF52E0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* Min(void*, void*);   // 0x0000000140344000
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140571070(int);   // 0x0000000140571070
// iblis: differs the caller takes 8 bytes
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_00000001408A5970(void*);   // 0x00000001408A5970
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409DCDE0(int, int, int, int, int, void*);   // 0x00000001409DCDE0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void sub_0000000140AF50B0(void*, void*);   // 0x0000000140AF50B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF83E0(void*, void*);   // 0x0000000140AF83E0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140AF8610(void*, int, void*);   // 0x0000000140AF8610
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140AF8870(Object_140AF8870*, int);   // 0x0000000140AF8870
void sub_0000000140AF8910(void*, int, int, int, int);   // 0x0000000140AF8910
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF89F0(unsigned char, int, int, void*, int, unsigned int, int);   // 0x0000000140AF89F0
void sub_0000000140AFD4D0(void*);   // 0x0000000140AFD4D0
void sub_0000000140AFD680(void*);   // 0x0000000140AFD680
void* sub_0000000140AFD6F0(void*, void*);   // 0x0000000140AFD6F0
void sub_0000000140AFFEC0(Object_140AFFEC0*, Object_140AFCF70*);   // 0x0000000140AFFEC0
void sub_0000000140B00000(void*, void*);   // 0x0000000140B00000
void* sub_0000000140B000C0(void*);   // 0x0000000140B000C0

// 0x0000000140AF52E0
bool sub_0000000140AF52E0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_140AF52E0_2* pLocal1 = (Object_140AF52E0_2*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x864)));
    if (!pLocal1)
    {
        return false;
    }
    Object_140AF52E0 tLocal2;
    tLocal2.p18 = sub_00000001409F41F0((UNIT*)pArg2);
    if (!tLocal2.p18)
    {
        return false;
    }
    sub_00000001408A5970(&tLocal2);
    sub_0000000140AF83E0(pArg2, &tLocal2);
    unsigned int nLocal3 = tLocal2.n00;
    int nLocal4 = tLocal2.n04;
    unsigned int nLocal5 = tLocal2.n08;
    unsigned int nLocal6 = nLocal4 * 2 + 1;
    if (nLocal3 >= nLocal6)
    {
        return false;
    }
    int nLocal7 = 1;
    int nLocal8 = ((Object_140AF52E0_1*)bcMax(&nLocal7, &pLocal1->a5C[0]))->n00;
    int nLocal9 = 1;
    int nLocal10 = ((Object_140AF52E0_1*)bcMax(&nLocal9, &pLocal1->a5C[1]))->n00;
    if (!(sub_0000000140AEFDC0((UNIT*)pArg2) & 4))
    {
        sub_0000000140AEFE90((UNIT*)pArg2, sub_0000000140AEFDC0((UNIT*)pArg2) | 4);
        if (!sub_0000000140AF8610(pArg2, nArg4, &tLocal2))
        {
            return false;
        }
    }
    if (sub_0000000140AF0A60((UNIT*)pArg2) % nLocal8)
    {
        return false;
    }
    int nLocal11 = UnitGetGameX((UNIT*)pArg2);
    int nLocal12 = UnitGetGameY((UNIT*)pArg2);
    int nLocal13 = sub_00000001409F5770(pArg2);
    int nLocal14 = sub_00000001409F57A0(pArg2);
    int nLocal15 = sub_0000000140AF0260((UNIT*)pArg2);
    int nLocal16 = sub_0000000140AF0030((UNIT*)pArg2);
    int nLocal17 = GetUnitCastId((UNIT*)pArg2);
    Object_140AF52E0_4 tLocal18;
    sub_0000000140AFD4D0(&tLocal18);
    sub_00000001409DCDE0(nLocal11, nLocal12, nLocal13, nLocal14, nLocal4, &tLocal18);
    unsigned int nLocal19 = nLocal3 + (int)(long long)sub_0000000140571070(nLocal10) * 2;
    if (!nLocal3)
    {
        ++nLocal19;
    }
    int nLocal20 = sub_00000001403D26B0(sub_0000000140B000C0(&tLocal18));
    nLocal19 = ((Object_140AF52E0_5*)Min(&nLocal19, &nLocal20))->n00;
    sub_0000000140B00000(pArg6, (void*)(unsigned long long)(nLocal19 - nLocal3));
    for (; nLocal3 < nLocal19; ++nLocal3)
    {
        if (!sub_0000000140AF8870((Object_140AF8870*)(&tLocal2), nLocal3))
        {
            continue;
        }
        Object_140AF52E0_6* pLocal21 = (Object_140AF52E0_6*)sub_0000000140AFD6F0(&tLocal18, (void*)(unsigned long long)nLocal3);
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2.n20));
        sub_00000001403361E0(&tLocal2.n20, (void*)152);
        tLocal2.n20 = 33;
        tLocal2.p28 = pArg3;
        tLocal2.n44 = nLocal11 + pLocal21->n00;
        tLocal2.n48 = nLocal12 + pLocal21->n04;
        tLocal2.n4C = nLocal13 + pLocal21->n00;
        tLocal2.n50 = nLocal14 + pLocal21->n04;
        tLocal2.n5C = nLocal15;
        tLocal2.n60 = nLocal16;
        tLocal2.n40 = nArg4;
        tLocal2.n88 = nLocal17;
        tLocal2.n98 = 0x10000;
        if (nLocal5 > 0)
        {
            tLocal2.n58 = 1;
            tLocal2.n20 |= 4;
        }
        int nLocal22 = sub_0000000140AF89F0(nArg1, nArg4, nArg5, pArg3, tLocal2.n60, nLocal3, nLocal4);
        tLocal2.n90 = 9;
        sub_0000000140AF8910(&tLocal2.n94, nLocal3, nLocal4, nLocal5, nLocal22);
        sub_0000000140AFFEC0((Object_140AFFEC0*)pArg6, (Object_140AFCF70*)(&tLocal2.n20));
    }
    tLocal2.n00 = nLocal3;
    sub_0000000140AF50B0(pArg2, &tLocal2);
    unsigned char nLocal23 = 1;
    sub_0000000140AFD680(&tLocal18);
    return *(bool*)&nLocal23;
}
