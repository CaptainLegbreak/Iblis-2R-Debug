// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145167E40;
struct Object_14531DEE0;
struct Object_14531DEE0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void* sub_0000000145167E40(Object_145167E40*);   // 0x0000000145167E40
void sub_000000014531D890(void*, void*);   // 0x000000014531D890
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000145323540(void*);   // 0x0000000145323540
void* sub_00000001453235F0(void*);   // 0x00000001453235F0

// 0x000000014531DEE0
void* sub_000000014531DEE0(Object_14531DEE0* pArg1, void* pArg2)
{
    if (sub_0000000145323540(&pArg1->nA0))
    {
        void* pLocal1 = sub_00000001453235F0(&pArg1->nA0);
        sub_000000014531D890(pLocal1, pArg2);
        return pArg2;
    }
    __stosb((unsigned char*)pArg2, 0, 56);
    sub_0000000145167E40((Object_145167E40*)pArg2);
    return pArg2;
}
