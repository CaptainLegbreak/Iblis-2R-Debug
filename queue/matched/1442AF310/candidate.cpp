// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1442AF310 Object_1442AF310;
typedef struct Object_1442AF310_1 Object_1442AF310_1;
struct Object_1442AF310
{
    char _unk0x00[0x8];
    Object_1442AF310_1* p08;            // 0x08
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};
struct Object_1442AF310_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void* sub_00000001442AF5F0(void*);   // 0x00000001442AF5F0

// 0x00000001442AF310
void* sub_00000001442AF310(Object_1442AF310* pArg1, void* pArg2)
{
    void* pLocal1;
    if (pArg1 == 0 || pArg2 == 0 || pArg1->p08 == 0 || pArg1->p30 == 0)
    {
        pLocal1 = 0;
    }
    else
    {
        pLocal1 = ((void* (*)(void*, void*))pArg1->p08->p40)(sub_00000001442AF5F0(pArg1), pArg2);
    }
    return pLocal1;
}
