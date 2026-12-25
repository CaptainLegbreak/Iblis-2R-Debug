// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_144481E70 Object_144481E70;
typedef struct Object_144481E70_1 Object_144481E70_1;
struct Object_144481E70
{
    char _unk0x00[0x8];
    Object_144481E70_1* p08;            // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    void* p30;                          // 0x30
};
struct Object_144481E70_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x68];
    void* p78;                          // 0x78
};

void* sub_0000000144482640(void*);   // 0x0000000144482640

// 0x0000000144481E70
void* sub_0000000144481E70(Object_144481E70* pArg1)
{
    void* pLocal1 = 0;
    if (pArg1)
    {
        if (pArg1->p08 == 0 || pArg1->p30 == 0)
        {
            pArg1->n10 = 1;
        }
        else
        {
            if ((pArg1->p08->n0C & 2) == 0)
            {
                pArg1->n10 = 4;
            }
            else
            {
                if (pArg1->p08->p78 == 0)
                {
                    pArg1->n10 = 4;
                }
                else
                {
                    pLocal1 = ((void* (*)(void*))pArg1->p08->p78)(sub_0000000144482640(pArg1));
                }
            }
        }
    }
    return pLocal1;
}
