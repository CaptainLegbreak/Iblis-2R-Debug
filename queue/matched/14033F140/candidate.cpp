// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140338200(void*);   // 0x0000000140338200
int sub_00000001403382A0(void*);   // 0x00000001403382A0

// 0x000000014033F140
void sub_000000014033F140(void* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001403382A0(&nArg2);
    _InterlockedExchange((volatile long*)sub_0000000140338200(pArg1), nLocal1);
}
