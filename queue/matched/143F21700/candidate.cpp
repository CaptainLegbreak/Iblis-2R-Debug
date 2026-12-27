// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_143F21700;
struct sub_00000001406FA4C0_Object;
struct Object_143F21700
{
    char _unk0x00[0x308];
    int n308;                               // 0x308
};

bool sub_00000001406461D0(void*);   // 0x00000001406461D0
// iblis: differs the types here are placeholders, and the code is the same
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object*);   // 0x00000001406FA4C0
int sub_0000000143F25190(void*);   // 0x0000000143F25190
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143F25290(void*);   // 0x0000000143F25290
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000143F25430(void*);   // 0x0000000143F25430
void* sub_0000000143F26540(void*);   // 0x0000000143F26540

// 0x0000000143F21700
int sub_0000000143F21700(Object_143F21700* pArg1, void* pArg2)
{
    if (pArg1->n308 == 1)
        return sub_0000000143F25190(pArg2);
    else
    {
        void* pLocal1 = sub_0000000143F25290(pArg1);
        sub_00000001406FA4C0_Object** pLocal2 = (sub_00000001406FA4C0_Object**)(&pLocal1);
        if (*pLocal2 && sub_00000001406461D0(*pLocal2) && sub_0000000143F25430(pArg2))
            return sub_0000000140382210((unsigned long long)(sub_0000000143F26540(sub_00000001406FA4C0(*pLocal2))));
        return sub_0000000143F25190(pArg2);
    }
}
