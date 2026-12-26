// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142B03490;
struct Object_142C2B3E0;
struct Object_142C2B3E0_1;
struct Object_142C2B3E0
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
    unsigned char n151;                 // 0x151
    unsigned char n152;                 // 0x152
    unsigned char n153;                 // 0x153
    unsigned char n154;                 // 0x154
    char _unk0x155[0xB];
};
struct Object_142C2B3E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_142AF3200
{
    ~Element_142AF3200();   // 0x0000000142B00610
    void* _unk0x00[1];
};
void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* D2DebugString(void*);   // 0x00000001405715E0
void* sub_0000000141063280(void*);   // 0x0000000141063280
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000142B03490(Object_142B03490*);   // 0x0000000142B03490
void sub_0000000142CF4B80(void*, void*);   // 0x0000000142CF4B80

// 0x0000000142C2B3E0
void* sub_0000000142C2B3E0(Object_142C2B3E0_1* pArg1, int nArg2)
{
    Object_142C2B3E0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 24);
    Class_1435009C0_0(&tLocal1.n28);
    __stosb((unsigned char*)(&tLocal1.nE0), 0, 8);
    sub_0000000141063280(&tLocal1.nE8);
    D2DebugString(&tLocal1.nF8);
    tLocal1.n150 = 1;
    tLocal1.n151 = 0;
    tLocal1.n152 = 0;
    tLocal1.n153 = 0;
    tLocal1.n154 = 0;
    tLocal1.p00 = &pArg1->n48;
    sub_0000000142CF4B80(tLocal1.p00, &tLocal1.n10);
    ((Element_142AF3200*)(&tLocal1.n10))->Element_142AF3200::~Element_142AF3200();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000142B03490((Object_142B03490*)(&pArg1->n48));
}
