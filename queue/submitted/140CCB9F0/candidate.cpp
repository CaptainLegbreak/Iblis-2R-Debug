// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140B99210;
struct Object_140CCB9F0;
struct Object_140CCB9F0_1;
struct Object_140CCB9F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char a1A[61];
    unsigned char n57;                  // 0x57
    char _unk0x58[0x108];
};
struct Object_140CCB9F0_1
{
    unsigned long long n00;             // 0x00
};

void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
void sub_0000000140B99210(Object_140B99210*, void(*)(void*,void*), void*, bool(*)(void*));   // 0x0000000140B99210
void sub_0000000140CD0D80(void*, void*);   // 0x0000000140CD0D80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CCB9F0
void sub_0000000140CCB9F0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140CCB9F0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 327);
    tLocal1.n10 = 38;
    tLocal1.n11 = 1;
    tLocal1.n14 = 0;
    tLocal1.n13 = 2;
    tLocal1.n18 = *(unsigned char*)&nArg4;
    tLocal1.a1A[0] = 0;
    tLocal1.n12 = 0;
    tLocal1.n19 = 0;
    tLocal1.p00 = (void*)256;
    memcpy(&tLocal1.n57, pArg2, ((Object_140CCB9F0_1*)sub_0000000140352640((void**)(&tLocal1), &pArg3))->n00);
    sub_0000000140B99210((Object_140B99210*)pArg1, (void(*)(void*,void*))sub_0000000140CD0D80, &tLocal1.n10, 0);
}
