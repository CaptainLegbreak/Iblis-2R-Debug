// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F8570;
struct Object_1404F8570
{
    void* _unk0x00[2];
};

void sub_000000014064FF50(void*);   // 0x000000014064FF50

// 0x00000001404F8570
void sub_00000001404F8570(void* pArg1)
{
    Object_1404F8570 tLocal1;
    memcpy(&tLocal1, pArg1, 3);
    sub_000000014064FF50(&tLocal1);
}
