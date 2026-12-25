// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143100D20;
struct Object_143100D20_1;
struct Object_143100D20_2;
struct Object_143100D20_3;
struct Object_143100D20_4;
struct Object_143100D20_5;
struct Object_143100D20_5;
struct Object_143100D20
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
};
struct Object_143100D20_1
{
    char _unk0x00[0x658];
    Object_143100D20_3* p658;           // 0x658
    char _unk0x660[0x20];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x3A7];
    unsigned char nA28;                 // 0xA28
};
struct Object_143100D20_2
{
    void* _unk0x00[5];
};
struct Object_143100D20_3
{
    char _unk0x00[0x1D8];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_143100D20_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143100D20_5
{
    long long _unk0x00[2];
};

int sub_0000000141023070(int, int);   // 0x0000000141023070
void sub_00000001430C08D0(void*, void*, void*, int, int, unsigned char, unsigned char, int, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x00000001430C08D0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000143101C50(void*, unsigned char);   // 0x0000000143101C50

// 0x0000000143100D20
void sub_0000000143100D20(Object_143100D20_1* pArg1, Object_143100D20_4* pArg2)
{
    if (pArg1->p658 && true)
    {
        Object_143100D20 tLocal1;
        __stosb((unsigned char*)(&tLocal1), 0, 1);
        Object_143100D20_5 tLocal3 = {};
        tLocal1.p50 = &pArg1->n680;
        Object_143100D20_2 tLocal2;
        tLocal1.p18 = &tLocal2;
        tLocal1.p38 = sub_0000000143101C50(tLocal1.p18, tLocal1.n00);
        tLocal1.n01 = pArg1->p658->n1E4;
        tLocal1.n04 = sub_0000000141023070(1, 4);
        tLocal1.n08 = sub_0000000141023070(1, 4);
        tLocal1.n0C = pArg1->p658->n1D8 / 2;
        tLocal1.n10 = pArg1->p658->n1DC / 2;
        tLocal1.p20 = (void*)(*(long long*)((char*)&tLocal1 + 12));
        tLocal1.p28 = tLocal1.p20;
        tLocal1.p30 = tLocal1.p28;
        tLocal1.p40 = tLocal1.p30;
        tLocal1.p48 = pArg2->p10;
        *(Object_143100D20_5*)(&tLocal1.n60) = tLocal3;
        sub_00000001430C08D0(tLocal1.p50, tLocal1.p48, tLocal1.p40, tLocal1.n08, tLocal1.n04, 1, tLocal1.n01, 2, &pArg1->nA28, (void*)"Tonemapped Additive", tLocal1.p38, &tLocal1.n60, 1, 0);
    }
}
