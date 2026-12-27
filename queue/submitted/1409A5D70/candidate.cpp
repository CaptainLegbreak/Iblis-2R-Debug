// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2DrlgStrc;
struct D2SeedStrc;
struct Object_1409A5D70;
struct Object_1409A5D70_1;
struct Object_1409A6E50;
struct Object_1409A7C40_1;
struct Object_1409AA950;
struct Object_1409AD350;
struct Object_1409A5D70_1
{
    void* _unk0x00[228];
};
struct Object_1409A5D70
{
    char _unk0x00[0x50];
};
struct Object_1409AA950
{
    void* _unk0x00[38];
};
struct Object_1409A7C40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x10F];
    int n110;                               // 0x110
    char _unk0x114[0xC];
    int n120;                               // 0x120
    char _unk0x124[0x4];
    void* p128;                             // 0x128
    char _unk0x130[0x720];
    unsigned char n850;                     // 0x850
    char _unk0x851[0x7];
    void* p858;                             // 0x858
    int n860;                               // 0x860
    char _unk0x864[0x14];
    void* p878;                             // 0x878
    unsigned int n880;                      // 0x880
    int n884;                               // 0x884
    char _unk0x888[0x8];
    unsigned char n890;                     // 0x890
    char _unk0x891[0x3];
    int n894;                               // 0x894
    void* p898;                             // 0x898
};

extern char g_0000000149E90D50[];   // 0x0000000149E90D50
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, Object_1409A6E50*);   // 0x00000001409A6E50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7C40(Object_1409A7C40_1*);   // 0x00000001409A7C40
void* sub_00000001409A9BF0(void*);   // 0x00000001409A9BF0
void* sub_00000001409AA760(void*);   // 0x00000001409AA760
void sub_00000001409AA950(Object_1409AA950*);   // 0x00000001409AA950
void* sub_00000001409AAA20(void*, void*);   // 0x00000001409AAA20
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AD350(Object_1409AD350*);   // 0x00000001409AD350
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void DRLGOUTPLACE_CreateLevelConnections(unsigned char, D2DrlgStrc*, unsigned char);   // 0x0000000140B660F0

// 0x00000001409A5D70
void* sub_00000001409A5D70(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, unsigned char nArg8, void* pArg9, void* pArg10)
{
    Object_1409A7C40_1* pLocal1 = (Object_1409A7C40_1*)sub_00000001409A9BF0(g_0000000149E90D50);
    Object_1409A5D70 tLocal2 = {};
    Object_1409AA950 tLocal3 = {};
    Object_1409A5D70_1 tLocal4 = {};
    VectorConstructorIterator(&tLocal4, 456, 4, (void(*)(void*))sub_00000001409AA760);
    sub_00000001409AAA20(pLocal1, &tLocal3);
    sub_00000001409AA950(&tLocal3);
    pLocal1->n890 = nArg3;
    pLocal1->p878 = pArg2;
    sub_0000000140A3EC10((D2SeedStrc*)(&pLocal1->n00), nArg4);
    pLocal1->n880 = SEED_RollRandomNumber((D2SeedStrc*)(&pLocal1->n00));
    pLocal1->n860 = nArg4;
    pLocal1->n110 = nArg6;
    pLocal1->p128 = pArg7;
    pLocal1->n850 = nArg8;
    pLocal1->p858 = pArg9;
    pLocal1->p898 = pArg10;
    if (nArg3 == 1)
    {
        int nLocal5 = 0;
        int nLocal6 = 0;
        do
        {
            nLocal5 = sub_0000000140491090((D2SeedStrc*)(&pLocal1->n00), 7);
            nLocal6 = sub_0000000140491090((D2SeedStrc*)(&pLocal1->n00), 7);
        } while (nLocal5 == nLocal6);
        pLocal1->n120 = nLocal5 + 66;
        pLocal1->n894 = nLocal6 + 66;
    }
    if (nArg3 == 2)
        pLocal1->n884 = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pLocal1->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"), 114));
    sub_00000001409A7C40(pLocal1);
    sub_00000001409AD350((Object_1409AD350*)pLocal1);
    DRLGOUTPLACE_CreateLevelConnections(nArg1, (D2DrlgStrc*)pLocal1, nArg3);
    if (nArg5 != 0)
    {
        Object_1409A6E50* pLocal7 = (Object_1409A6E50*)sub_00000001409A68D0(nArg1, pLocal1, nArg5);
        sub_00000001409A6E50(nArg1, pLocal7);
    }
    return pLocal1;
}
