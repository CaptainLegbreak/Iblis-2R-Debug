// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_00000001443B5520(void*, unsigned char);   // 0x00000001443B5520

// 0x00000001443B5460
void* sub_00000001443B5460(unsigned char* pArg1, unsigned char* pArg2)
{
    if (pArg2 != pArg1)
        memcpy(pArg2, (const void*)pArg1, 3);
    return sub_00000001443B5520(&pArg2[3], pArg1[2]);
}
