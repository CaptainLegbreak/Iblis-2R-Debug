// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

int sub_0000000143B93780(void*, void*, void*, void*);   // 0x0000000143B93780
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B99B70(void*, void*);   // 0x0000000143B99B70

// 0x0000000143B93700
int sub_0000000143B93700(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    FILE* pLocal1 = (FILE*)sub_0000000143B99B70(pArg1, (void*)"rb");
    if (!pLocal1)
        return sub_0000000143B98930((void*)"can't fopen");
    int nLocal2 = sub_0000000143B93780(pLocal1, pArg2, pArg3, pArg4);
    fclose(pLocal1);
    return nLocal2;
}
