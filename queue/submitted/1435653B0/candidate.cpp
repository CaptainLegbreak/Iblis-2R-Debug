// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143539490;
struct Object_14353D910;
struct Object_143567370;
struct Object_1435653B0;
struct Object_1435653B0_1;
struct Object_1435653B0_2;
struct Object_1435653B0_3;
struct Object_1435653B0_4;
struct Object_1435653B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
};
struct Object_1435653B0_1
{
    long long _unk0x00[3];
};
struct Object_1435653B0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435653B0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1435653B0_4
{
    long long _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143539490(void*, Object_143539490*);   // 0x0000000143539490
int sub_000000014353D910(Object_14353D910*, void*, int);   // 0x000000014353D910
void* sub_0000000143565DF0(void*);   // 0x0000000143565DF0
void sub_0000000143566B60(void*);   // 0x0000000143566B60
void* sub_0000000143567370(Object_143567370*, int);   // 0x0000000143567370

// 0x00000001435653B0
void* sub_00000001435653B0(Object_1435653B0* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    int nLocal1 = (int)((long long)sub_0000000143539490(&nLocal2, (Object_143539490*)pArg2) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_000000014353D910((Object_14353D910*)pArg1, pArg2, nLocal1);
    if (nLocal3 != -1)
    {
        Object_1435653B0_2* pLocal4 = (Object_1435653B0_2*)((Object_1435653B0_1*)pArg1->p08 + nLocal3);
        return &pLocal4->n10;
    }
    Object_1435653B0_3* pLocal5 = (Object_1435653B0_3*)sub_0000000143567370((Object_143567370*)pArg1, nLocal1);
    void* pLocal6 = sub_0000000140335550((void*)16, &pLocal5->n00);
    *(Object_1435653B0_4*)pLocal6 = *(Object_1435653B0_4*)sub_0000000143565DF0(pArg2);
    void* pLocal7 = (void*)8;
    void* pLocal8 = sub_0000000140335550(pLocal7, &pLocal5->n10);
    __stosb((unsigned char*)pLocal8, 0, (unsigned long long)pLocal7);
    sub_0000000143566B60(pArg1);
    return &pLocal5->n10;
}
