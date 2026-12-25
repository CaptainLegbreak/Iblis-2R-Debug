// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1415A1A10;
struct Object_1415A1A10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void* sub_000000014159FD00(int*);   // 0x000000014159FD00
void sub_00000001415A08F0(int*);   // 0x00000001415A08F0
void sub_00000001415A3EB0(void*, int, int, int, void*, void*);   // 0x00000001415A3EB0

// 0x00000001415A1A10
void sub_00000001415A1A10(Object_1415A1A10* pArg1, int nArg2, int nArg3, void* pArg4, ...)
{
    int nLocal1;
    sub_000000014159FD00(&nLocal1);
    va_list pLocal2;
    va_start(pLocal2, pArg4);
    sub_00000001415A3EB0(pArg1->p00, pArg1->n08, nArg2, nArg3, pArg4, pLocal2);
    va_end(pLocal2);
    sub_00000001415A08F0(&nLocal1);
}
