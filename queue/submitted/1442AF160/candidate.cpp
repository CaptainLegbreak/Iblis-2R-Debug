// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1442AF160 Object_1442AF160;
typedef struct Object_1442AF160_1 Object_1442AF160_1;
typedef struct Object_1442AF160_2 Object_1442AF160_2;
struct Object_1442AF160
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1442AF160_1
{
    char _unk0x00[0x8];
    Object_1442AF160_2* p08;            // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    void* p30;                          // 0x30
};
struct Object_1442AF160_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* sub_00000001442AF5F0(void*);   // 0x00000001442AF5F0

// 0x00000001442AF160
int sub_00000001442AF160(Object_1442AF160_1* pArg1, Object_1442AF160* pArg2)
{
    int nLocal2;
    if (pArg1 == 0 || pArg2 == 0 || (unsigned long long)pArg2->n00 < 16)
    {
        nLocal2 = 8;
    }
    else
    {
        if (pArg1->p08 == 0 || pArg1->p30 == 0)
        {
            nLocal2 = 1;
        }
        else
        {
            pArg2->n04 = 0;
            pArg2->n08 = 0;
            nLocal2 = ((int (*)(void*, void*))pArg1->p08->p30)(sub_00000001442AF5F0(pArg1), pArg2);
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
