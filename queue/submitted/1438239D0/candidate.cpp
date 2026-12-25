// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1438239D0;
struct Object_1438239D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_0000000143823CA0(void*, void*, void*);   // 0x0000000143823CA0

// 0x00000001438239D0
int sub_00000001438239D0(Object_1438239D0* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = sub_0000000143823CA0(pArg1->p08, pArg2, pLocal1);
    va_end(pLocal1);
    return nLocal2;
}
