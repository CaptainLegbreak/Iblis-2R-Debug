// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F7120;
struct Object_1404F7120
{
    void* _unk0x00[2];
};

void sub_0000000140610A60(void*);   // 0x0000000140610A60

// 0x00000001404F7120
void sub_00000001404F7120(void* pArg1)
{
    Object_1404F7120 tLocal1;
    memcpy(&tLocal1, pArg1, 7);
    sub_0000000140610A60(&tLocal1);
}
