// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_00000001431F2790(void*);   // 0x00000001431F2790

// 0x00000001431F2AB0
bool sub_00000001431F2AB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001431F2790(pArg2);
    void* pLocal2 = sub_00000001431F2790(pArg1);
    return strcmp((const char*)pLocal2, (const char*)pLocal1) < 0;
}
