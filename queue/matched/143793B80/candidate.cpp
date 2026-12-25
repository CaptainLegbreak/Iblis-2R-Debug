// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) void __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
struct Object_143793B80;
struct Object_143793B80_1;
struct Object_143793B80_2;
struct Object_143793B80
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143793B80_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143793B80_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143793B80
void sub_0000000143793B80(Object_143793B80_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = _alloca((long long)pArg2 << 1);
    Object_143793B80* pLocal2 = (Object_143793B80*)pArg3;
    for (; pLocal2->p00; pLocal2 = (Object_143793B80*)(&pLocal2->n08))
    {
        if (pLocal2 != pArg3)
        {
            pArg1->n00 = 32;
            pArg1 = (Object_143793B80_1*)(&pArg1->n02);
        }
        pArg1->n00 = 34;
        pArg1 = (Object_143793B80_1*)(&pArg1->n02);
        MultiByteToWideChar(0xFDE9, 0, pLocal2->p00, -1, pLocal1, *(int*)&pArg2);
        int nLocal3 = 0;
        Object_143793B80_2* pLocal4 = (Object_143793B80_2*)pLocal1;
        for (; pLocal4->n00; pLocal4 = (Object_143793B80_2*)(&pLocal4->n02))
        {
            if (pLocal4->n00 == 34)
            {
                nLocal3 += 2;
                while ((--nLocal3, nLocal3))
                {
                    pArg1->n00 = 92;
                    pArg1 = (Object_143793B80_1*)(&pArg1->n02);
                }
            }
            else
            {
                if (pLocal4->n00 == 92)
                {
                    ++nLocal3;
                }
                else
                {
                    nLocal3 = 0;
                }
            }
            pArg1->n00 = pLocal4->n00;
            pArg1 = (Object_143793B80_1*)(&pArg1->n02);
        }
        int nLocal5;
        while ((nLocal5 = nLocal3, --nLocal3, nLocal5))
        {
            pArg1->n00 = 92;
            pArg1 = (Object_143793B80_1*)(&pArg1->n02);
        }
        pArg1->n00 = 34;
        pArg1 = (Object_143793B80_1*)(&pArg1->n02);
    }
    pArg1->n00 = 0;
}
