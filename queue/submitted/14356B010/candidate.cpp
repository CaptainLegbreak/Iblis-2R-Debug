// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14356B010;
struct Object_14356B010_1;
struct Object_14356B010_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14356B010
{
    char _unk0x00[0x10];
};

void sub_00000001434E4D20(void*, void*, void*);   // 0x00000001434E4D20

// 0x000000014356B010
void sub_000000014356B010(Object_14356B010_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14356B010 tLocal1;
    sub_00000001434E4D20(&tLocal1, pArg2, pArg3);
    memcpy(&pArg1->n00, (const void*)(&tLocal1), 16);
}
