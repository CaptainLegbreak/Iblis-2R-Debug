// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1437D67D0;
struct Object_1437D67D0
{
    void* _unk0x00[176];
};

void sub_00000001437D8C40(void*, void*, int);   // 0x00000001437D8C40
void sub_00000001437DA350(int, void*, int, void*, void*, void*);   // 0x00000001437DA350

// 0x00000001437D67D0
void sub_00000001437D67D0(void* pArg1, int nArg2, void* pArg3, ...)
{
    Object_1437D67D0 tLocal1;
    sub_00000001437D8C40(&tLocal1, nullptr, 1);
    va_list pLocal2;
    va_start(pLocal2, pArg3);
    sub_00000001437DA350(0x85100086, pArg1, nArg2, pArg3, pLocal2, &tLocal1);
}
