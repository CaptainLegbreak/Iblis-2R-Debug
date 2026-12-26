// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140C5F180;
struct Object_140C5F180
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403E5730(void*);   // 0x00000001403E5730
bool sub_0000000140C5B500(void*, void*, unsigned char);   // 0x0000000140C5B500
void* sub_0000000140C61180(void*);   // 0x0000000140C61180
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0

// 0x0000000140C5F180
unsigned char sub_0000000140C5F180(void* pArg1, void* pArg2)
{
    void* pLocal5;
    Object_140C5F180 tLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    void* pLocal4;
    int nLocal6;
    if (!sub_0000000140C613B0(pArg2) && (sub_00000001403E5730(pArg2) < (void*)0 || sub_00000001403E5730(pArg2) > (void*)15 || (__stosb((unsigned char*)(&tLocal1), 0, 1), nLocal2 = tLocal1.n00, nLocal3 = nLocal2, pLocal4 = sub_0000000140C613F0(pArg2), pLocal5 = sub_0000000140C61180(pArg2), !sub_0000000140C5B500(pLocal5, pLocal4, nLocal3))))
    {
        nLocal6 = 0;
    }
    else
    {
        nLocal6 = 1;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal6 + 0));
}
