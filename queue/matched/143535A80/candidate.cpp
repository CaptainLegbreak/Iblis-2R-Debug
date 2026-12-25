// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143535F40;
struct Object_143535A80;
struct Object_143535A80_1;
struct Object_143535A80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_143535A80_1
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143535F40(Object_143535F40*);   // 0x0000000143535F40
void sub_0000000143536610(void*, int);   // 0x0000000143536610

// 0x0000000143535A80
void* sub_0000000143535A80(Object_143535A80* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_0000000143536610(pArg1, pArg1->n10 + 1);
    }
    void* pLocal1 = sub_0000000140335550((void*)16, (Object_143535A80_1*)pArg1->p08 + pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 16);
    void* pLocal2 = sub_0000000143535F40((Object_143535F40*)pLocal1);
    ++pArg1->n10;
    return pLocal2;
}
