// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2UnknownStrc;
struct Object_1419FA850;
struct Object_1404D82C0;
struct Object_1404D82C0_1;
struct Object_1404D82C0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x8];
};
struct Object_1404D82C0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x3];
    Object_1404D82C0_1 a06[137];
    char _unk0x560[0x6];
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001404E0B50(void*, void*);   // 0x00000001404E0B50
D2UnknownStrc* sub_00000001404E2940(D2UnknownStrc*);   // 0x00000001404E2940
int sub_00000001419FA850(Object_1419FA850*, void*, unsigned int);   // 0x00000001419FA850

// 0x00000001404D82C0
void sub_00000001404D82C0(void* pArg1, void* pArg2)
{
    Object_1404D82C0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 2);
    __stosb((unsigned char*)(&tLocal1.n02), 0, 1380);
    VectorConstructorIterator((long long)(&tLocal1.n02), 10, 138, (void(*)(void*))sub_00000001404E2940);
    tLocal1.n00 = 37;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        tLocal1.a06[nLocal2].n00 = 0xFFFF;
    }
    sub_00000001404E0B50(&tLocal1.n02, pArg2);
    sub_00000001419FA850((Object_1419FA850*)pArg1, &tLocal1, 0x566);
}
