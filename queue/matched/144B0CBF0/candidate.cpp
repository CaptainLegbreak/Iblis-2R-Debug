// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CBF0;
struct Object_144B0CBF0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

void sub_0000000144B0CAB0(void*);   // 0x0000000144B0CAB0

// 0x0000000144B0CBF0
void sub_0000000144B0CBF0(Object_144B0CBF0* pArg1)
{
    pArg1->n48 = 0;
    sub_0000000144B0CAB0(pArg1);
}
