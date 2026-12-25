// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void sub_0000000142EF4160(void*, int, void*, void*);   // 0x0000000142EF4160
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000142EF8070();   // 0x0000000142EF8070

// 0x0000000142EF4280
void sub_0000000142EF4280(void* pArg1, int nArg2, void* pArg3, ...)
{
    if (sub_0000000142EF8070() > 0)
    {
        va_list pLocal1;
        va_start(pLocal1, pArg3);
        sub_0000000142EF4160(pArg1, nArg2, pArg3, pLocal1);
        va_end(pLocal1);
    }
}
