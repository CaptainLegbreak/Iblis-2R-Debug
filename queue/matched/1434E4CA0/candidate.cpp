// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434E4CA0;
struct Object_1434E4CA0
{
    char _unk0x00[0x10];
};

void sub_00000001434E4D20(void*, void*, void*);   // 0x00000001434E4D20

// 0x00000001434E4CA0
void sub_00000001434E4CA0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1434E4CA0 tLocal1;
    sub_00000001434E4D20(&tLocal1, pArg2, pArg3);
    memcpy(pArg1, (const void*)(&tLocal1), 16);
}
