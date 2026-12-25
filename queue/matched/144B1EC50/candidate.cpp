// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1EC50;
struct Object_144B1EC50
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

extern void* g_00000001490C2970[];   // 0x00000001490C2970

// 0x0000000144B1EC50
void* sub_0000000144B1EC50(Object_144B1EC50* pArg1)
{
    return g_00000001490C2970[pArg1->n54];
}
