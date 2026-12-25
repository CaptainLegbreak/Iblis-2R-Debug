// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144F2A0;
struct Object_14144F2A0
{
    char _unk0x00[0x120];
    float f120;                             // 0x120
};

void sub_00000001414444E0(void*, float);   // 0x00000001414444E0

// 0x000000014144F2A0
void sub_000000014144F2A0(Object_14144F2A0* pArg1)
{
    sub_00000001414444E0(pArg1, pArg1->f120);
}
