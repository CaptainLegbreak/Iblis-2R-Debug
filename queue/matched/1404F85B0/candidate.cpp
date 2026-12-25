// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F85B0;
struct Object_1404F85B0
{
    char _unk0x00[0x10];
};

void sub_0000000140650650(void*);   // 0x0000000140650650
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404F85B0
void sub_00000001404F85B0(void* pArg1)
{
    Object_1404F85B0 tLocal1;
    memcpy(&tLocal1, pArg1, 13);
    sub_0000000140650650(&tLocal1);
}
