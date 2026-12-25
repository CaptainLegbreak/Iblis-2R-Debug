// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1EC30;
struct Object_144B1EC30
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};

extern void* g_00000001490C2950[];   // 0x00000001490C2950

// 0x0000000144B1EC30
void* sub_0000000144B1EC30(Object_144B1EC30* pArg1)
{
    return g_00000001490C2950[pArg1->n50];
}
