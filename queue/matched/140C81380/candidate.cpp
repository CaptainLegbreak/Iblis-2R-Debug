// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140C81380;
struct Object_140C81380_1;
struct Object_140C81380_2;
struct UNIT;
struct Object_140C81380_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140C81380_1
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Object_140C81380
{
    UNIT** p00;                             // 0x00
    unsigned char* p08;                     // 0x08
};

int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMS_GetSetItemsMask(void*, void*, int);   // 0x0000000140A4A230
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140C81380
void sub_0000000140C81380(Object_140C81380* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)*pArg1->p00);
    unsigned char nLocal2 = *pArg1->p00 && pArg2 && sub_0000000140A3F7E0(pArg2) == 5 && !*pArg1->p08 ? true : false;
    if (nLocal2)
    {
        Object_140C81380_1* pLocal3 = (Object_140C81380_1*)((void*)sub_000000014040F000(nLocal1, sub_0000000140A40920(pArg2)));
        if (pLocal3)
        {
            Object_140C81380_2* pLocal4 = (Object_140C81380_2*)((void*)sub_00000001408B8550(nLocal1, pLocal3->n30));
            if (pLocal4)
            {
                int nLocal5 = pLocal4->n0C;
                long long nLocal6 = 0;
                unsigned int nLocal7 = ITEMS_GetSetItemsMask(*pArg1->p00, pArg2, 1);
                while (nLocal7 != 0)
                {
                    nLocal6 = nLocal6 + (unsigned long long)(nLocal7 & 1);
                    nLocal7 >>= 1;
                }
                if (nLocal6 == (long long)nLocal5)
                    *pArg1->p08 = 1;
            }
        }
    }
}
