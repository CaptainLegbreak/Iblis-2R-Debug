// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int sub_0000000143BB3A60(void*, void*, void*);   // 0x0000000143BB3A60
void sub_0000000143BB40B0(void*, int, int, int, int, int, void*, int, int, int);   // 0x0000000143BB40B0

// 0x0000000143BB4200
int sub_0000000143BB4200(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, int nArg9, int nArg10, void* pArg11, ...)
{
    if (nArg5 < 0 || nArg4 < 0)
        return 0;
    else
    {
        va_list pLocal1;
        va_start(pLocal1, pArg11);
        sub_0000000143BB3A60(pArg1, pArg11, pLocal1);
        va_end(pLocal1);
        sub_0000000143BB40B0(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6, pArg8, nArg9, nArg10, nArg7);
        return 1;
    }
}
