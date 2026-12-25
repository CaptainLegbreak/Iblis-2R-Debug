// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CBC0;
struct Object_144B0CBC0
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};

void sub_0000000144B0CA70(void*);   // 0x0000000144B0CA70

// 0x0000000144B0CBC0
void sub_0000000144B0CBC0(Object_144B0CBC0* pArg1)
{
    pArg1->n2C = 0;
    sub_0000000144B0CA70(pArg1);
}
