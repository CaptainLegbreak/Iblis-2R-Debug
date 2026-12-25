// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_141A35DA0;
struct Object_141A35DA0
{
    char _unk0x00[0x100];
};

int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000141A35EB0(void*, void*, void*);   // 0x0000000141A35EB0

// 0x0000000141A35DA0
int sub_0000000141A35DA0(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg6);
    Object_141A35DA0 tLocal2;
    sub_0000000141A35EB0(&tLocal2, pArg6, pLocal1);
    va_end(pLocal1);
    return sub_0000000141A35D00(pArg1, pArg2, nArg3, pArg4, pArg5, &tLocal2);
}
