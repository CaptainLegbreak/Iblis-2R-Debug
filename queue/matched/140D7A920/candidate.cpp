// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140C9ED20;
struct UNIT;
struct Object_140D7A920;
struct Object_140D7A920_1;
struct Object_140D7A920
{
    void* p00;                          // 0x00
};
struct Object_140D7A920_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D7A920
void sub_0000000140D7A920(void* pArg1, void* pArg2, Object_140D7A920* pArg3, int nArg4)
{
    void* pLocal1 = 0;
    Object_140D7A920_1* pLocal2 = (Object_140D7A920_1*)pArg3->p00;
    void* pLocal3 = 0;
    int nLocal4 = 0;
    while (pLocal2)
    {
        pLocal3 = pLocal2->p18;
        if (!(pLocal2->n00 & 1))
        {
            pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal2->n04);
            if (pLocal1)
            {
                int nLocal5 = UnitGetGameY((UNIT*)pLocal1);
                int nLocal6 = UnitGetGameX((UNIT*)pLocal1);
                int nLocal7 = UnitGetGameY((UNIT*)pArg2);
                int nLocal8 = UnitGetGameX((UNIT*)pArg2);
                nLocal4 = PATH_ComputeSquaredDistance(nLocal8, nLocal7, nLocal6, nLocal5);
                if (nLocal4 > nArg4)
                {
                    sub_0000000140D76B60(pArg1, pArg2, pLocal2->n04, 1);
                }
            }
        }
        pLocal2 = (Object_140D7A920_1*)pLocal3;
    }
}
