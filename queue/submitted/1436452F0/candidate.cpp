// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436451C0;
struct Object_1436452F0;
struct Object_1436452F0_1;
struct Object_1436452F0_1
{
    char _unk0x00[0x12];
};
struct Object_1436452F0
{
    char _unk0x00[0x18];
    Object_1436452F0_1* p18;                // 0x18
    int n20;                                // 0x20
};

int sub_00000001436451C0(Object_1436451C0*);   // 0x00000001436451C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436452F0
int sub_00000001436452F0(Object_1436452F0* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (pArg1->n20 == 0x2710)
    {
        nLocal1 = sub_00000001436451C0((Object_1436451C0*)pArg1);
        if (nLocal1 != 0)
            return nLocal1;
    }
    memcpy(pArg1->p18, pArg2, 18);
    ++pArg1->p18;
    ++pArg1->n20;
    return nLocal1;
}
