// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

void* sub_0000000143AE7790(void*, void*);   // 0x0000000143AE7790
void* sub_00000001441CE2A0(void*);   // 0x00000001441CE2A0

// 0x00000001441CDBD0
void* sub_00000001441CDBD0(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    while (true)
    {
        pLocal1 = sub_00000001441CE2A0(pArg1);
        if (!pLocal1)
            break;
        pLocal2 = sub_00000001441CE2A0(pArg2);
        if (!pLocal2)
            break;
        pLocal3 = sub_0000000143AE7790(pLocal1, pLocal2);
        break;
    }
    if (pLocal1)
        free(pLocal1);
    if (pLocal2)
        free(pLocal2);
    return pLocal3;
}
