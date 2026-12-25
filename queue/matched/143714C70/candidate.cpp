// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_143714C70;
struct Object_143714C70
{
    long long* p00;                         // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

int sub_0000000143782830(void*, void*, void*, void*);   // 0x0000000143782830

// 0x0000000143714C70
void sub_0000000143714C70(Object_143714C70* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    long long nLocal2 = sub_0000000143782830((void*)*pArg1->p00, (void*)(pArg1->n10 - (*pArg1->p00 - pArg1->n08)), pArg2, pLocal1);
    long long nLocal3 = *pArg1->p00;
    *pArg1->p00 = nLocal3 + nLocal2;
    va_end(pLocal1);
}
