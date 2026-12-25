// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_0000000140B15350(void*, void*, int);   // 0x0000000140B15350

// 0x0000000140B152F0
void sub_0000000140B152F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)strlen((const char*)pArg2);
    if (!pLocal1 || pLocal1 >= (void*)0xFFFFFFFF)
        return;
    sub_0000000140B15350(pArg1, pArg2, (int)pLocal1);
}
