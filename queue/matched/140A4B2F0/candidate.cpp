// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_1419F3B90;
struct Object_1419F3B90
{
    void* _unk0x00[4];
    int n20;                                // 0x20
    int _unk0x24;
};

int sub_0000000140A58180(void*, void*, int, int, int, void*);   // 0x0000000140A58180
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90

// 0x0000000140A4B2F0
int sub_0000000140A4B2F0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    Object_1419F3B90 tLocal1;
    Object_1419F3B90* pLocal2 = &tLocal1;
    sub_00000001419F3AF0(pLocal2, pArg2, pArg3);
    sub_0000000140A58180(pArg1, pLocal2, nArg4, nArg5, nArg6, pArg7);
    if (tLocal1.n20 != 0)
        return 0;
    return sub_0000000140382210((unsigned long long)(sub_00000001419F3B90(pLocal2)));
}
