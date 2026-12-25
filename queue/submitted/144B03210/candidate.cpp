// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000144B03210
void sub_0000000144B03210(void* pArg1, int* pArg2, int* pArg3)
{
    int nLocal1 = *pArg2;
    int nLocal2 = *pArg3;
    if (!strcmp((const char*)pArg1, "GenuineIntel"))
    {
        nLocal1 &= -2;
        nLocal2 &= -2049;
    }
    else if (!strcmp((const char*)pArg1, "AuthenticAMD"))
        nLocal1 &= -2;
    *pArg2 = nLocal1;
    *pArg3 = nLocal2;
}
