// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1413D47C0;
struct Object_142EA2980;
struct Object_142E9CD10;
struct Object_142E9CD10_1;
struct Object_142E9CD10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB7];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x57];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x13];
    unsigned char n164;                 // 0x164
    unsigned char n165;                 // 0x165
    unsigned char n166;                 // 0x166
    unsigned char n167;                 // 0x167
    unsigned char n168;                 // 0x168
    unsigned char n169;                 // 0x169
    char _unk0x16A[0x6];
};
struct Object_142E9CD10_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Object_1412CEA40
{
    ~Object_1412CEA40();   // 0x00000001412CEA40
    void* _unk0x00[1];
};
void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* D2DebugString(void*);   // 0x00000001405715E0
void* sub_0000000141063280(void*);   // 0x0000000141063280
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D47C0(Object_1413D47C0*);   // 0x00000001413D47C0
void* sub_0000000142EA2980(Object_142EA2980*);   // 0x0000000142EA2980
void sub_0000000142EAD7D0(void*, void*);   // 0x0000000142EAD7D0

// 0x0000000142E9CD10
void* sub_0000000142E9CD10(Object_142E9CD10_1* pArg1, int nArg2)
{
    Object_142E9CD10 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 24);
    Class_1435009C0_0(&tLocal1.n28);
    __stosb((unsigned char*)(&tLocal1.nE0), 0, 8);
    sub_0000000141063280(&tLocal1.nE8);
    D2DebugString(&tLocal1.nF8);
    __stosb((unsigned char*)(&tLocal1.n150), 0, 20);
    sub_0000000142EA2980((Object_142EA2980*)(&tLocal1.n150));
    tLocal1.n164 = 0;
    tLocal1.n165 = 0;
    tLocal1.n166 = 0;
    tLocal1.n167 = 0;
    tLocal1.n168 = 0;
    tLocal1.n169 = 0;
    tLocal1.p00 = &pArg1->n48;
    sub_0000000142EAD7D0(tLocal1.p00, &tLocal1.n10);
    ((Object_1412CEA40*)(&tLocal1.n10))->Object_1412CEA40::~Object_1412CEA40();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D47C0((Object_1413D47C0*)(&pArg1->n48));
}
