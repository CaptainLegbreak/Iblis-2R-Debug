// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_0000000144F00BD0(int);   // 0x0000000144F00BD0

// 0x0000000144F00B80
void* sub_0000000144F00B80(void* pArg1, int* pArg2)
{
    int nLocal1 = sub_0000000144F00BD0(*pArg2);
    return memcpy(pArg1, (const void*)(&nLocal1), 4);
}
