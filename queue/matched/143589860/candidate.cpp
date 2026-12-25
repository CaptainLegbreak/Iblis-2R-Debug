// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143589860;
struct Object_143589860_1;
struct Object_143589860_2;
struct Object_143589860_3;
struct Object_143589860_4;
struct Object_143589860_5;
struct Object_143589860
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
};
struct Object_143589860_1
{
    long long _unk0x00[2];
};
struct Object_143589860_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143589860_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_143589860_4
{
    int n00;                            // 0x00
};
struct Object_143589860_5
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
int sub_000000014354DA80(void*, int const&);   // 0x000000014354DA80
// iblis: differs the caller takes 4 bytes
int sub_000000014358A870(void*, void*, int);   // 0x000000014358A870
void sub_000000014358E010(void*);   // 0x000000014358E010
void* sub_000000014358EA80(void*, int);   // 0x000000014358EA80

// 0x0000000143589860
void* sub_0000000143589860(Object_143589860* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    int nLocal1 = sub_000000014354DA80(&nLocal2, *(int const*)pArg2) & pArg1->n20 - 1;
    unsigned int nLocal3 = sub_000000014358A870(pArg1, pArg2, nLocal1);
    if (nLocal3 != -1)
    {
        Object_143589860_2* pLocal4 = (Object_143589860_2*)((Object_143589860_1*)pArg1->p08 + nLocal3);
        return &pLocal4->n08;
    }
    Object_143589860_3* pLocal5 = (Object_143589860_3*)sub_000000014358EA80(pArg1, nLocal1);
    Object_143589860_4* pLocal6 = (Object_143589860_4*)sub_0000000140335550((void*)4, &pLocal5->n00);
    pLocal6->n00 = ((Object_143589860_5*)sub_0000000140867AA0(pArg2))->n00;
    void* pLocal7 = (void*)8;
    void* pLocal8 = sub_0000000140335550(pLocal7, &pLocal5->n08);
    __stosb((unsigned char*)pLocal8, 0, (unsigned long long)pLocal7);
    sub_000000014358E010(pArg1);
    return &pLocal5->n08;
}
