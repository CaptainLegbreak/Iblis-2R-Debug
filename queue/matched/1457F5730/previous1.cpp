// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_1437ACDA0;
struct Object_1437ADCA0;
struct Object_1457F5730;
struct Object_1457F5730_1;
struct Object_1457F5730_2;
struct Object_1457F5730_3;
struct Object_1457F5730
{
    union { unsigned long long n00; char _bytes[8]; };             // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1457F5730_1
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};
struct Object_1457F5730_2
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_1457F5730_3
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001437ACDA0(unsigned char*, unsigned long long*, Object_1437ACDA0*, Object_1437ADCA0*);   // 0x00000001437ACDA0
void* sub_00000001437ADCA0(Object_1437ADCA0*);   // 0x00000001437ADCA0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void* sub_00000001457F7200(void*);   // 0x00000001457F7200

// 0x00000001457F5730
void* sub_00000001457F5730(void* pArg1, void* pArg2)
{
    if (!sub_00000001457F7200(pArg2))
    {
        InlineString16(pArg1);
        return pArg1;
    }
    Object_1457F5730 tLocal1;
    tLocal1.p10 = (void*)6;
    tLocal1.p08 = (void*)strlen((const char*)sub_00000001457F7200(pArg2));
    tLocal1.n00 = (unsigned long long)sub_00000001437ADCA0((Object_1437ADCA0*)tLocal1.p08);
    Object_1457F5730_2* pLocal2 = (Object_1457F5730_2*)_alloca(tLocal1.n00 + 7);
    memcpy(pLocal2, (const void*)"Basic ", 6);
    sub_00000001437ACDA0(&pLocal2->n06, (unsigned long long*)(&tLocal1), (Object_1437ACDA0*)sub_00000001457F7200(pArg2), (Object_1437ADCA0*)tLocal1.p08);
    ((Object_1457F5730_3*)((char*)pLocal2 + tLocal1.n00))->n06 = 0;
    unsigned char nLocal3;
    String_143E5C680(pArg1, pLocal2, (unsigned long long)Allocator_143E5C680(&nLocal3));
    return pArg1;
}
