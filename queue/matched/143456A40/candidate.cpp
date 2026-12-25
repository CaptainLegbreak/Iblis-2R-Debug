// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

bool sub_0000000145345910(char);   // 0x0000000145345910

// 0x0000000143456A40
int sub_0000000143456A40(bool* pArg1, unsigned char* pArg2, int* pArg3)
{
    int nLocal1 = strlen((const char*)pArg2);
    if (nLocal1 >= 25)
    {
        *pArg3 = 5;
        return 0;
    }
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        pArg1[nLocal2] = sub_0000000145345910(pArg2[nLocal2]);
    }
    pArg1[nLocal2] = false;
    return nLocal1;
}
