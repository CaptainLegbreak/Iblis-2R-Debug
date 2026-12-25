// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F87F0;
struct Object_1404F87F0
{
    char _unk0x00[0x10];
};

void sub_00000001407360A0(void*);   // 0x00000001407360A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404F87F0
void sub_00000001404F87F0(void* pArg1)
{
    Object_1404F87F0 tLocal1;
    memcpy(&tLocal1, pArg1, 15);
    for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < 6; ++nLocal2)
    {
    }
    sub_00000001407360A0(&tLocal1);
}
