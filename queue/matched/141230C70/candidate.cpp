// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1413D4360;
struct Object_141230C70;
struct Object_141230C70_1;
struct Object_141230C70_2;
struct Object_141230C70
{
    void* _unk0x00[24];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[10];
    int _unk0x118;
    unsigned char n11C;                 // 0x11C
    unsigned char _unk0x11D;
    unsigned short _unk0x11E;
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[1];
};
struct Object_141230C70_1
{
    long long _unk0x00[2];
};
struct Object_141230C70_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1411C5280
{
    ~Element_1411C5280();   // 0x00000001412CE970
    void* _unk0x00[1];
};
void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001412BE620(void*);   // 0x00000001412BE620
void* sub_00000001413D4360(Object_1413D4360*);   // 0x00000001413D4360
void sub_00000001413F6120(void*, void*);   // 0x00000001413F6120

// 0x0000000141230C70
void* sub_0000000141230C70(Object_141230C70_2* pArg1, int nArg2)
{
    Object_141230C70 tLocal1;
    Class_1435009C0_0(&tLocal1);
    __stosb((unsigned char*)(&tLocal1.nC0), 0, 92);
    tLocal1.n11C = 0;
    __stosb((unsigned char*)(&tLocal1.n120), 0, 16);
    Object_141230C70_1 tLocal2;
    sub_00000001412BE620(&tLocal2);
    void* pLocal3 = &pArg1->n48;
    sub_00000001413F6120(pLocal3, &tLocal1);
    ((Element_1411C5280*)(&tLocal1))->Element_1411C5280::~Element_1411C5280();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D4360((Object_1413D4360*)(&pArg1->n48));
}
