// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411352C0;
struct Object_1411352C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern Object_1411352C0* g_000000014A8ECFE8;   // 0x000000014A8ECFE8

// 0x00000001411352C0
int sub_00000001411352C0()
{
    if (g_000000014A8ECFE8->n04 != 0)
        return g_000000014A8ECFE8->n00;
    else
        return 0;
}
