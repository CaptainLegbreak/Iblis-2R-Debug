// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0

// 0x0000000145039AC0
void* sub_0000000145039AC0(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return sub_00000001403C48E0(pArg1, (void*)"<<<NULL>>>", (void*)10);
    return sub_00000001403C48E0(pArg1, pArg2, (void*)strlen((const char*)pArg2));
}
