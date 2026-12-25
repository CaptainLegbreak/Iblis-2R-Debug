// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B862E0;
struct Object_144B862E0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

bool sub_0000000144B877C0(void*);   // 0x0000000144B877C0

// 0x0000000144B862E0
int sub_0000000144B862E0(Object_144B862E0* pArg1)
{
    if (sub_0000000144B877C0(pArg1))
        return pArg1->n18;
    return 0;
}
