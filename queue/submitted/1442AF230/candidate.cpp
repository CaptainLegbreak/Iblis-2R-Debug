// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1442AF230 Object_1442AF230;
typedef struct Object_1442AF230_1 Object_1442AF230_1;
struct Object_1442AF230
{
    char _unk0x00[0x8];
    Object_1442AF230_1* p08;            // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    void* p30;                          // 0x30
};
struct Object_1442AF230_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

void* sub_00000001442AF5F0(void*);   // 0x00000001442AF5F0

// 0x00000001442AF230
int sub_00000001442AF230(Object_1442AF230* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    int nLocal1;
    if (pArg1 == 0 || (pArg2 == 0 && nArg3) || (pArg2 && nArg3 == 0))
    {
        nLocal1 = 8;
    }
    else
    {
        if (pArg1->p08 == 0 || pArg1->p30 == 0)
        {
            nLocal1 = 1;
        }
        else
        {
            nLocal1 = ((int (*)(void*, void*, int, void*, int))pArg1->p08->p38)(sub_00000001442AF5F0(pArg1), pArg2, nArg3, pArg4, nArg5);
        }
    }
    int nLocal2;
    if (pArg1)
    {
        pArg1->n10 = nLocal1;
        nLocal2 = nLocal1;
    }
    else
    {
        nLocal2 = nLocal1;
    }
    return nLocal2;
}
