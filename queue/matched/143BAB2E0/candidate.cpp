// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_143BAB2E0;
struct Object_143BAB2E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_0000000143B941B0(void*);   // 0x0000000143B941B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143B98950(void*);   // 0x0000000143B98950
int sub_0000000143BAB110(void*, void*, void*, int);   // 0x0000000143BAB110

// 0x0000000143BAB2E0
int sub_0000000143BAB2E0(void* pArg1, int* pArg2, int* pArg3, void* pArg4)
{
    Object_143BAB2E0* pLocal1 = (Object_143BAB2E0*)sub_0000000143B98950((void*)0x8870);
    if (!sub_0000000143BAB110(pArg1, pLocal1, pArg4, 1))
    {
        free(pLocal1);
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    if (pArg2)
        *pArg2 = pLocal1->n00;
    if (pArg3)
        *pArg3 = pLocal1->n04;
    free(pLocal1);
    return 1;
}
