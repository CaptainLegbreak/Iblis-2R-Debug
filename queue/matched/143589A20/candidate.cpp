// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143589A20;
struct Object_143589A20_1;
struct Object_143589A20_2;
struct Object_143589A20_3;
struct Object_143589A20_4;
struct Object_143589A20_5;
struct Object_143589A20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
};
struct Object_143589A20_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143589A20_2
{
    long long _unk0x00[3];
};
struct Object_143589A20_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_143589A20_4
{
    int n00;                            // 0x00
};
struct Object_143589A20_5
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
int sub_000000014354DA80(void*, int const&);   // 0x000000014354DA80
// iblis: differs the caller takes 4 bytes
int sub_000000014358A940(void*, void*, int);   // 0x000000014358A940
void sub_000000014358C0C0(void*);   // 0x000000014358C0C0
void sub_000000014358E060(void*);   // 0x000000014358E060
void* sub_000000014358EB40(void*, int);   // 0x000000014358EB40

// 0x0000000143589A20
void* sub_0000000143589A20(Object_143589A20* pArg1, Object_143589A20_1* pArg2, void* pArg3)
{
    bool nLocal2;
    int nLocal1 = sub_000000014354DA80(&nLocal2, *(int const*)pArg3) & pArg1->n20 - 1;
    unsigned int nLocal3 = sub_000000014358A940(pArg1, pArg3, nLocal1);
    if (nLocal3 != -1)
    {
        pArg2->p00 = (Object_143589A20_2*)pArg1->p08 + nLocal3;
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_143589A20_3* pLocal4 = (Object_143589A20_3*)sub_000000014358EB40(pArg1, nLocal1);
    Object_143589A20_4* pLocal5 = (Object_143589A20_4*)sub_0000000140335550((void*)4, &pLocal4->n00);
    pLocal5->n00 = ((Object_143589A20_5*)sub_0000000140867AA0(pArg3))->n00;
    void* pLocal6 = sub_0000000140335550((void*)16, &pLocal4->n08);
    __stosb((unsigned char*)pLocal6, 0, 16);
    sub_000000014358C0C0(pLocal6);
    sub_000000014358E060(pArg1);
    pArg2->p00 = pLocal4;
    pArg2->n08 = 1;
    return pArg2;
}
