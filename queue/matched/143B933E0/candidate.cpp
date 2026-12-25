// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

int sub_0000000143B93440(void*);   // 0x0000000143B93440
void* sub_0000000143B99B70(void*, void*);   // 0x0000000143B99B70

// 0x0000000143B933E0
int sub_0000000143B933E0(void* pArg1)
{
    FILE* pLocal1 = (FILE*)sub_0000000143B99B70(pArg1, (void*)"rb");
    int nLocal2 = 0;
    if (pLocal1)
    {
        nLocal2 = sub_0000000143B93440(pLocal1);
        fclose(pLocal1);
    }
    return nLocal2;
}
