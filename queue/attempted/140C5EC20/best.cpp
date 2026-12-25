// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140C5EC20;
struct Object_140C5EC20
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403E5730(void*);   // 0x00000001403E5730
unsigned char sub_0000000140C5B490(unsigned char*, unsigned char*, unsigned char);   // 0x0000000140C5B490
void* sub_0000000140C61180(void*);   // 0x0000000140C61180
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0

// 0x0000000140C5EC20
unsigned char sub_0000000140C5EC20(void* pArg1, void* pArg2)
{
    void* pLocal5;
    unsigned char nLocal3;
    void* pLocal4;
    Object_140C5EC20 tLocal1;
    unsigned char nLocal2;
    int nLocal6;
    if (sub_00000001403E5730(pArg2) >= (void*)0 && sub_00000001403E5730(pArg2) <= (void*)31 && (__stosb((unsigned char*)(&tLocal1), 0, 1), nLocal2 = tLocal1.n00, nLocal3 = nLocal2, pLocal4 = sub_0000000140C613F0(pArg2), pLocal5 = sub_0000000140C61180(pArg2), sub_0000000140C5B490((unsigned char*)pLocal5, (unsigned char*)pLocal4, nLocal3)))
    {
        nLocal6 = 1;
    }
    else
    {
        nLocal6 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal6 + 0));
}
