// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int sub_000000014369DA40(void*, void*, void*, void*);   // 0x000000014369DA40
bool sub_000000014369EF60(int, void*);   // 0x000000014369EF60

// 0x000000014369C700
int sub_000000014369C700(unsigned char* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = sub_000000014369DA40(&pArg1, (void*)sub_000000014369EF60, pArg2, pLocal1);
    va_end(pLocal1);
    *pArg1 = 0;
    return nLocal2;
}
