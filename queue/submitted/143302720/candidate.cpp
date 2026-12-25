// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143325900_1;
struct Object_143302720;
struct Object_143302720_1;
struct Object_143302720_2;
struct Object_143302720_3;
struct Object_143302720_4;
struct Object_143302720_4
{
    long long _unk0x00[2];
};
struct Object_143302720
{
    char _unk0x00[0xC00];
    void* pC00;                         // 0xC00
    char _unk0xC08[0x8];
    unsigned int nC10;                  // 0xC10
    char _unk0xC14[0x4];
    Object_143302720_4 aC18[64];
    char _unk0x1018[0x8];
    int n1020;                          // 0x1020
    unsigned int n1024;                 // 0x1024
};
struct Object_143302720_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143302720_2
{
    long long _unk0x00[3];
};
struct Object_143302720_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned int n10;                   // 0x10
};

void sub_0000000143325900(Object_143325900_1*, void*);   // 0x0000000143325900
bool sub_00000001433410A0(void*);   // 0x00000001433410A0

// 0x0000000143302720
void sub_0000000143302720(Object_143302720* pArg1, void* pArg2)
{
    int aLocal1[2];
    __stosb((unsigned char*)aLocal1, 0, 8);
    Object_143302720_1* pLocal2 = (Object_143302720_1*)pArg1->pC00;
    for (; pLocal2 != (void*)((Object_143302720_2*)pArg1->pC00 + pArg1->nC10); pLocal2 = (Object_143302720_1*)(&pLocal2->n18))
    {
        Object_143302720_3* pLocal3 = (Object_143302720_3*)pLocal2;
        if (sub_00000001433410A0(&pLocal3->n00))
        {
            sub_0000000143325900((Object_143325900_1*)(&pArg2), &pLocal3->n00);
            aLocal1[pLocal3->n10 >> 5] |= 1 << (pLocal3->n10 & 31);
        }
    }
    unsigned int nLocal4 = 0;
    for (; nLocal4 < pArg1->n1024; ++nLocal4)
    {
        unsigned int nLocal5 = pArg1->n1020 + nLocal4;
        if (sub_00000001433410A0(&pArg1->aC18[nLocal5]) && !(aLocal1[nLocal5 >> 5] & 1 << (nLocal5 & 31)))
        {
            sub_0000000143325900((Object_143325900_1*)(&pArg2), &pArg1->aC18[nLocal5]);
        }
    }
}
