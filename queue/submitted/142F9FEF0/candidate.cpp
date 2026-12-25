// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9FEF0;
struct Object_142F9FEF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern int g_000000014B024158;   // 0x000000014B024158
extern int g_000000014B02415C;   // 0x000000014B02415C

// 0x0000000142F9FEF0
void* sub_0000000142F9FEF0(void* pArg1, Object_142F9FEF0* pArg2)
{
    pArg2->n00 = g_000000014B024158;
    pArg2->n04 = g_000000014B02415C;
    return pArg2;
}
