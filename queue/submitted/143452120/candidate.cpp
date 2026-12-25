// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_00000001433DDAC0(void*);   // 0x00000001433DDAC0
int sub_0000000143452290(void*);   // 0x0000000143452290

// 0x0000000143452120
unsigned char sub_0000000143452120(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143452290(pArg1);
    if (nLocal1 != sub_0000000143452290(pArg2))
        return 0;
    if (nLocal1 == 0)
        return 1;
    char* pLocal2 = (char*)sub_00000001433DDAC0(pArg1);
    char* pLocal3 = (char*)sub_00000001433DDAC0(pArg2);
    --nLocal1;
    if (pLocal2[nLocal1] != pLocal3[nLocal1])
        return 0;
    return !memcmp((const void*)pLocal2, (const void*)pLocal3, nLocal1) ? true : false;
}
