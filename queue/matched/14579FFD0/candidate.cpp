// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14579FFD0;
struct Object_14579FFD0_1;
struct Object_14579FFD0_2;
struct Object_14579FFD0
{
    char n00;                           // 0x00
};
struct Object_14579FFD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14579FFD0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
bool sub_000000014199BBA0(unsigned int);   // 0x000000014199BBA0
bool sub_00000001457A1E00(void*, void*, unsigned char);   // 0x00000001457A1E00
void* sub_00000001457A2EF0(void*);   // 0x00000001457A2EF0
void* sub_00000001457A2F10(void*);   // 0x00000001457A2F10

// 0x000000014579FFD0
bool sub_000000014579FFD0(void* pArg1)
{
    unsigned char nLocal3;
    unsigned long long nLocal5;
    void* pLocal4;
    Object_14579FFD0_1 tLocal1;
    unsigned char nLocal2;
    int nLocal6;
    if (!sub_00000001403975D0(pArg1) && (sub_000000014199BBA0(((Object_14579FFD0*)sub_0000000140691970(pArg1, 0))->n00) || ((Object_14579FFD0*)sub_0000000140691970(pArg1, 0))->n00 != 95) && (__stosb((unsigned char*)(&tLocal1), 0, 1), nLocal2 = tLocal1.n00, nLocal3 = nLocal2, pLocal4 = sub_00000001457A2F10(pArg1), nLocal5 = (unsigned long long)(&((Object_14579FFD0_2*)sub_00000001457A2EF0(pArg1))->n01), sub_00000001457A1E00((void*)nLocal5, pLocal4, nLocal3)))
    {
        nLocal6 = 1;
    }
    else
    {
        nLocal6 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal6 + 0);
}
