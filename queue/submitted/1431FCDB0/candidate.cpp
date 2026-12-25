// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_00000001431FCE20(void*, int, void*);   // 0x00000001431FCE20

// 0x00000001431FCDB0
void* sub_00000001431FCDB0(void* pArg1, int nArg2, int* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_00000001431FCE20(pArg1, nArg2, &nLocal1);
    if (nLocal1 == 0 && nArg2 > 0)
        memset(pLocal2, 0, nArg2);
    *pArg3 = nLocal1;
    return pLocal2;
}
