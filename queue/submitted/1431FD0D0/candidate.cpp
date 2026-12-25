// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431FD140;

void* sub_00000001431FD140(void*, void*, unsigned int, Object_1431FD140*);   // 0x00000001431FD140

// 0x00000001431FD0D0
void* sub_00000001431FD0D0(void* pArg1, void* pArg2, Object_1431FD140* pArg3)
{
    int nLocal1 = pArg2 ? (int)strlen((const char*)pArg2) + 1 : 0;
    return sub_00000001431FD140(pArg1, pArg2, nLocal1, pArg3);
}
