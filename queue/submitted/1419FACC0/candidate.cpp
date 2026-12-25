// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1419FACC0;
struct Object_1419FB3D0;
struct Object_1419FACC0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_00000001419FB3D0(Object_1419FB3D0*, void*, void*, void*);   // 0x00000001419FB3D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419FACC0
bool sub_00000001419FACC0(Object_1419FACC0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg2);
    void* pLocal2;
    return (unsigned long long)sub_000000014033EFC0(&pArg1->n20) >= nLocal1 && !(pLocal2 = &pArg1->n20, sub_00000001419FB3D0((Object_1419FB3D0*)pLocal2, (void*)((long long)sub_000000014033EFC0(&pArg1->n20) - nLocal1), (void*)nLocal1, pArg2));
}
