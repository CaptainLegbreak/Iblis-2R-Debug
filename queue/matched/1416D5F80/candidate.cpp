// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1416D5F80;
struct Object_1416D5F80_1;
struct Object_1416D5F80_2;
struct Object_1416D5F80_3;
struct Object_1416D5F80_4;
struct Object_1416D5F80_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1416D5F80_3
{
    void* _unk0x00[2];
};
struct Object_1416D5F80_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_1416D5F80_1
{
    void* _unk0x00[2];
};
struct Object_1416D5F80
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    unsigned char n04;                      // 0x04
    char _unk0x05;
    short _unk0x06;
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};

void* sub_00000001415BA670(void*, int);   // 0x00000001415BA670
void* sub_00000001415F7050(void*, int);   // 0x00000001415F7050
unsigned char sub_00000001416D3D60(int, unsigned char*, unsigned char*, unsigned char*);   // 0x00000001416D3D60

// 0x00000001416D5F80
void* sub_00000001416D5F80(Object_1416D5F80_4* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    if (nArg2 < 13)
        sub_00000001416D3D60(nArg2, &nLocal1, &nLocal2, &nLocal3);
    else if (nArg2 >= 13 && nArg2 < 30)
    {
        Object_1416D5F80 tLocal4;
        Object_1416D5F80_1 tLocal5;
        tLocal4 = *(Object_1416D5F80*)sub_00000001415F7050(&tLocal5, nArg2);
        nLocal1 = tLocal4.n00;
        nLocal2 = tLocal4.n04;
        nLocal3 = tLocal4.n08;
    }
    else if (nArg2 >= 30 && nArg2 < 39)
    {
        Object_1416D5F80_2 tLocal6;
        Object_1416D5F80_3 tLocal7;
        tLocal6 = *(Object_1416D5F80_2*)sub_00000001415BA670(&tLocal7, nArg2);
        nLocal1 = tLocal6.n00;
        nLocal2 = tLocal6.n04;
        nLocal3 = tLocal6.n08;
    }
    unsigned char nLocal8;
    switch (nArg3)
    {
    case 0:
        nLocal8 = 63;
        break;
    case 1:
        nLocal8 = 127;
        break;
    case 2:
        nLocal8 = 191;
        break;
    case 5:
        nLocal8 = 255;
        break;
    default:
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
        D2_ASSERT(false);
        nLocal8 = 255;
    }
    Object_1416D5F80_4 tLocal9;
    tLocal9.n00 = nLocal1;
    tLocal9.n04 = nLocal2;
    tLocal9.n08 = nLocal3;
    tLocal9.n0C = nLocal8;
    *pArg1 = tLocal9;
    return pArg1;
}
