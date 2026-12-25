// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1442AF510 Object_1442AF510;
typedef struct Object_1442AF510_1 Object_1442AF510_1;
struct Object_1442AF510
{
    char _unk0x00[0x8];
    Object_1442AF510_1* p08;            // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    void* p30;                          // 0x30
};
struct Object_1442AF510_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x38];
    void* p48;                          // 0x48
};

void* sub_00000001442AF5F0(void*);   // 0x00000001442AF5F0

// 0x00000001442AF510
int sub_00000001442AF510(Object_1442AF510* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal2;
    if (pArg1 == 0 || pArg2 == 0 || pArg3 == 0)
    {
        nLocal2 = 8;
    }
    else
    {
        if (pArg1->p08 == 0 || pArg1->p30 == 0 || (pArg1->p08->n0C & 0x400000) == 0)
        {
            nLocal2 = 1;
        }
        else
        {
            nLocal2 = ((int (*)(void*, void*, void*, void*))pArg1->p08->p48)(sub_00000001442AF5F0(pArg1), pArg2, pArg3, pArg4);
        }
    }
    int nLocal1;
    if (pArg1)
    {
        pArg1->n10 = nLocal2;
        nLocal1 = nLocal2;
    }
    else
    {
        nLocal1 = nLocal2;
    }
    return nLocal1;
}
