// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_00000001436CF1E0(void*);   // 0x00000001436CF1E0
int sub_00000001436D02E0(void*, void*, int);   // 0x00000001436D02E0

// 0x00000001436D1010
int sub_00000001436D1010(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001436D02E0(pArg1, pArg2, nArg3);
    if (nLocal1 != 0)
    {
        sub_00000001436CF1E0(pArg2);
        memset(pArg2, 0, 104);
    }
    return nLocal1;
}
