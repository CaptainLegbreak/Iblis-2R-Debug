// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1437D7400;
struct Object_1437D7400
{
    char _unk0x00[0x580];
};

void sub_00000001437D8C40(void*, void*, int);   // 0x00000001437D8C40
bool sub_00000001437DA240(int, void*, int, void*, void*, unsigned char, int, void*);   // 0x00000001437DA240

// 0x00000001437D7400
unsigned char sub_00000001437D7400(int nArg1, void* pArg2, int nArg3, unsigned char nArg4, int nArg5, void* pArg6, ...)
{
    Object_1437D7400 tLocal1;
    sub_00000001437D8C40(&tLocal1, nullptr, 1);
    va_list pLocal2;
    va_start(pLocal2, pArg6);
    bool bLocal3 = sub_00000001437DA240(nArg1, pArg2, nArg3, pArg6, pLocal2, nArg4, nArg5, &tLocal1);
    va_end(pLocal2);
    return bLocal3;
}
