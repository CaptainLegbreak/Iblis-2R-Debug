// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0

// 0x0000000143958020
void* sub_0000000143958020(void** pArg1)
{
    void* pLocal1 = sub_00000001437D56A0((void*)0x40000);
    *pArg1 = pLocal1;
    memset(*pArg1, 0, 0x40000);
    return pArg1;
}
