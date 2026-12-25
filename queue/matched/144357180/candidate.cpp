// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_144357180;
struct Object_144357180_1;
struct Object_144357180
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_144357180_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_000000014435A340(void*, void*);   // 0x000000014435A340
bool sub_000000014435F3F0(unsigned char, int);   // 0x000000014435F3F0

// 0x0000000144357180
void sub_0000000144357180(Object_144357180* pArg1, void* pArg2, int nArg3)
{
    unsigned short aLocal1[1024];
    __stosb((unsigned char*)aLocal1, 0, 2048);
    Object_144357180_1* pLocal2 = (Object_144357180_1*)aLocal1;
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        sub_000000014435A340(pArg1, pLocal2);
        pArg1 = (Object_144357180*)(&pArg1->n40);
        pLocal2 = (Object_144357180_1*)(&pLocal2->n40);
    }
    nLocal3 = 0;
    for (; nLocal3 < 32; ++nLocal3)
    {
        int nLocal4 = 0;
        unsigned short aLocal5[32];
        for (; nLocal4 < 32; ++nLocal4)
        {
            aLocal5[nLocal4] = aLocal1[nLocal4 * 32 + nLocal3];
        }
        unsigned short aLocal6[32];
        sub_000000014435A340(aLocal5, aLocal6);
        nLocal4 = 0;
        for (; nLocal4 < 32; ++nLocal4)
        {
            ((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3] = (unsigned char)sub_000000014435F3F0(((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3], (short)aLocal6[nLocal4] + 32 >> 6);
        }
    }
}
