// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_1441C2820;
struct Object_1441C2980;
struct Object_1441BFA50;
struct Object_1441BFA50_1;
struct Object_1441BFA50_2;
struct Object_1441BFA50_3;
struct Object_1441BFA50_4;
struct Object_1441BFA50_5;
struct Object_1441BFA50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    float f18;                          // 0x18
};
struct Object_1441BFA50_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1441BFA50_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1441BFA50_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1441BFA50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1441BFA50_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001441C2820(Object_1441C2820*, void*, int);   // 0x00000001441C2820
void sub_00000001441C2980(Object_1441C2980*, void*);   // 0x00000001441C2980

// 0x00000001441BFA50
void sub_00000001441BFA50(Object_1441BFA50* pArg1, Object_1441BFA50_3* pArg2, void* pArg3)
{
    int nLocal1 = pArg1->n00;
    int nLocal2 = nLocal1 >> 1;
    int nLocal3 = nLocal1 >> 2;
    int nLocal4 = nLocal1 >> 3;
    Object_1441BFA50_4* pLocal5 = (Object_1441BFA50_4*)_alloca((long long)nLocal1 << 2);
    void* pLocal6 = (int*)pLocal5 + nLocal2;
    Object_1441BFA50_1* pLocal7 = (Object_1441BFA50_1*)((int*)((int*)pArg2 + nLocal2) + nLocal3);
    Object_1441BFA50_2* pLocal8 = (Object_1441BFA50_2*)(&pLocal7->n04);
    Object_1441BFA50_5* pLocal9 = (Object_1441BFA50_5*)((int*)pArg1->p08 + nLocal2);
    int nLocal10 = 0;
    nLocal10 = 0;
    float fLocal11;
    float fLocal12;
    for (; nLocal10 < nLocal4; nLocal10 += 2)
    {
        pLocal7 = (Object_1441BFA50_1*)((char*)pLocal7 - 16);
        pLocal9 = (Object_1441BFA50_5*)((char*)pLocal9 - 8);
        fLocal11 = ((float*)pLocal7)[2] + ((float*)pLocal8)[0];
        fLocal12 = ((float*)pLocal7)[0] + ((float*)pLocal8)[2];
        ((float*)pLocal6)[nLocal10] = fLocal12 * ((float*)pLocal9)[1] + fLocal11 * ((float*)pLocal9)[0];
        ((float*)pLocal6)[nLocal10 + 1] = fLocal12 * ((float*)pLocal9)[0] - fLocal11 * ((float*)pLocal9)[1];
        pLocal8 = (Object_1441BFA50_2*)(&pLocal8->n10);
    }
    pLocal8 = (Object_1441BFA50_2*)(&pArg2->n04);
    for (; nLocal10 < nLocal2 - nLocal4; nLocal10 += 2)
    {
        pLocal9 = (Object_1441BFA50_5*)((char*)pLocal9 - 8);
        pLocal7 = (Object_1441BFA50_1*)((char*)pLocal7 - 16);
        fLocal11 = ((float*)pLocal7)[2] - ((float*)pLocal8)[0];
        fLocal12 = ((float*)pLocal7)[0] - ((float*)pLocal8)[2];
        ((float*)pLocal6)[nLocal10] = fLocal12 * ((float*)pLocal9)[1] + fLocal11 * ((float*)pLocal9)[0];
        ((float*)pLocal6)[nLocal10 + 1] = fLocal12 * ((float*)pLocal9)[0] - fLocal11 * ((float*)pLocal9)[1];
        pLocal8 = (Object_1441BFA50_2*)(&pLocal8->n10);
    }
    pLocal7 = (Object_1441BFA50_1*)((int*)pArg2 + nLocal1);
    for (; nLocal10 < nLocal2; nLocal10 += 2)
    {
        pLocal9 = (Object_1441BFA50_5*)((char*)pLocal9 - 8);
        pLocal7 = (Object_1441BFA50_1*)((char*)pLocal7 - 16);
        fLocal11 = -((float*)pLocal7)[2] - ((float*)pLocal8)[0];
        fLocal12 = -((float*)pLocal7)[0] - ((float*)pLocal8)[2];
        ((float*)pLocal6)[nLocal10] = fLocal12 * ((float*)pLocal9)[1] + fLocal11 * ((float*)pLocal9)[0];
        ((float*)pLocal6)[nLocal10 + 1] = fLocal12 * ((float*)pLocal9)[0] - fLocal11 * ((float*)pLocal9)[1];
        pLocal8 = (Object_1441BFA50_2*)(&pLocal8->n10);
    }
    sub_00000001441C2820((Object_1441C2820*)pArg1, (int*)pLocal5 + nLocal2, nLocal2);
    sub_00000001441C2980((Object_1441C2980*)pArg1, pLocal5);
    pLocal9 = (Object_1441BFA50_5*)((int*)pArg1->p08 + nLocal2);
    pLocal7 = (Object_1441BFA50_1*)((int*)pArg3 + nLocal2);
    nLocal10 = 0;
    for (; nLocal10 < nLocal3; ++nLocal10)
    {
        pLocal7 = (Object_1441BFA50_1*)((char*)pLocal7 - 4);
        ((float*)pArg3)[nLocal10] = (((float*)pLocal5)[0] * ((float*)pLocal9)[0] + ((float*)pLocal5)[1] * ((float*)pLocal9)[1]) * pArg1->f18;
        ((float*)pLocal7)[0] = (((float*)pLocal5)[0] * ((float*)pLocal9)[1] - ((float*)pLocal5)[1] * ((float*)pLocal9)[0]) * pArg1->f18;
        pLocal5 = (Object_1441BFA50_4*)(&pLocal5->n08);
        pLocal9 = (Object_1441BFA50_5*)(&pLocal9->n08);
    }
}
