// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1443578A0;
struct Object_1443578A0_1;
struct Object_1443578A0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1443578A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000144358550(short*, short*);   // 0x0000000144358550
bool sub_000000014435F3F0(unsigned char, int);   // 0x000000014435F3F0

// 0x00000001443578A0
void sub_00000001443578A0(Object_1443578A0* pArg1, void* pArg2, int nArg3)
{
    unsigned short aLocal1[64];
    __stosb((unsigned char*)aLocal1, 0, 128);
    Object_1443578A0_1* pLocal2 = (Object_1443578A0_1*)aLocal1;
    int nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        sub_0000000144358550((short*)pArg1, (short*)pLocal2);
        pArg1 = (Object_1443578A0*)(&pArg1->n10);
        pLocal2 = (Object_1443578A0_1*)(&pLocal2->n10);
    }
    nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        int nLocal4 = 0;
        unsigned short aLocal5[8];
        for (; nLocal4 < 8; ++nLocal4)
        {
            aLocal5[nLocal4] = aLocal1[nLocal3 + nLocal4 * 8];
        }
        unsigned short aLocal6[8];
        sub_0000000144358550((short*)aLocal5, (short*)aLocal6);
        nLocal4 = 0;
        for (; nLocal4 < 8; ++nLocal4)
        {
            ((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3] = (unsigned char)sub_000000014435F3F0(((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3], (short)aLocal6[nLocal4] + 16 >> 5);
        }
    }
}
