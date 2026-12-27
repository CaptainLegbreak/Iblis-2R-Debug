// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1403841B0;
struct Object_140534BF0_2;
struct Object_1412CE900;
struct Object_14174CD20;
struct Object_14174CD20_1;
struct Object_14174CD20_2;
struct Object_14174CD20_3;
struct Object_14174CD20_4;
struct Object_14174CD20
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    unsigned char n22;                  // 0x22
    unsigned char n23;                  // 0x23
    unsigned char n24;                  // 0x24
    char _unk0x25[0xF];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x83];
    void* pB8;                          // 0xB8
    float fC0;                          // 0xC0
    char _unk0xC4[0x4];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    int nD8;                            // 0xD8
};
struct Object_14174CD20_1
{
    int _unk0x00[3];
};
struct Object_14174CD20_2
{
    long long _unk0x00[2];
};
struct Object_14174CD20_3
{
    void* _unk0x00[3];
};
struct Object_14174CD20_4
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

extern void* g_0000000145FD0A18;   // 0x0000000145FD0A18
void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001412BE620(void*);   // 0x00000001412BE620
void sub_00000001412CE900(Object_1412CE900*);   // 0x00000001412CE900
void sub_00000001413D41A0(void*);   // 0x00000001413D41A0
void sub_0000000141798670(void*, void*);   // 0x0000000141798670

extern Object_14174CD20_1 g_0000000145FD0C58;   // 0x0000000145FD0C58

// 0x000000014174CD20
void sub_000000014174CD20(Object_14174CD20_4* pArg1, int nArg2)
{
    Object_14174CD20 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 4);
    *(Object_14174CD20_1*)(&tLocal1.n04) = g_0000000145FD0C58;
    sub_00000001403841B0((Object_1403841B0*)(&tLocal1.n10));
    tLocal1.n20 = 0;
    tLocal1.n21 = 0;
    tLocal1.n22 = 0;
    tLocal1.n23 = 0;
    Object_14174CD20_3 tLocal2;
    *(Object_14174CD20_2*)(&tLocal1.n24) = *(Object_14174CD20_2*)sub_0000000140534BF0((Object_140534BF0_2*)(&tLocal2), (void*)"", 0.785398185f);
    __stosb((unsigned char*)(&tLocal1.n34), 0, 132);
    sub_0000000141061040(&tLocal1.n34);
    tLocal1.pB8 = g_0000000145FD0A18;
    tLocal1.fC0 = 0.0f;
    sub_00000001412BE620(&tLocal1.nC8);
    tLocal1.nD8 = 0;
    void* pLocal3 = &pArg1->n48;
    sub_0000000141798670(pLocal3, &tLocal1);
    sub_00000001412CE900((Object_1412CE900*)(&tLocal1));
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D41A0(&pArg1->n48);
}
