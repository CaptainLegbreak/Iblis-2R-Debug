// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

void* sub_0000000143B92C50(void*, void*, void*, void*, int);   // 0x0000000143B92C50
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B99B70(void*, void*);   // 0x0000000143B99B70

// 0x0000000143B92BA0
void* sub_0000000143B92BA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    FILE* pLocal1 = (FILE*)sub_0000000143B99B70(pArg1, (void*)"rb");
    if (!pLocal1)
        return (void*)(long long)(sub_0000000143B98930((void*)"can't fopen") ? 0 : 0);
    void* pLocal2 = sub_0000000143B92C50(pLocal1, pArg2, pArg3, pArg4, nArg5);
    fclose(pLocal1);
    return pLocal2;
}
