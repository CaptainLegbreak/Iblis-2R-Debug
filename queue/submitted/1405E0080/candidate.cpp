// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60

// 0x00000001405E0080
int sub_00000001405E0080(char* pArg1, char* pArg2)
{
    if (strlen(pArg1) < strlen(pArg2))
        return -1;
    unsigned long long nLocal1 = strlen(pArg2);
    while (nLocal1-- != 0)
    {
        int nLocal2 = sub_0000000143AD0F60(*pArg1) - sub_0000000143AD0F60(*pArg2);
        if (nLocal2 == 0)
        {
            ++pArg1;
            ++pArg2;
        }
        else if (nLocal2 > 0)
            return 1;
        else
            return -1;
    }
    return 0;
}
