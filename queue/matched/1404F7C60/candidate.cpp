// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F7C60;
struct Object_1404F7C60
{
    void* _unk0x00[2];
};

void sub_00000001405F9D40(void*);   // 0x00000001405F9D40

// 0x00000001404F7C60
void sub_00000001404F7C60(void* pArg1)
{
    Object_1404F7C60 tLocal1;
    memcpy(&tLocal1, pArg1, 6);
    sub_00000001405F9D40(&tLocal1);
}
