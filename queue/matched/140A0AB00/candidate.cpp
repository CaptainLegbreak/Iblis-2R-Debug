// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0AB00;
struct Object_140A0AB00
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

extern int g_000000014999D378[];   // 0x000000014999D378

// 0x0000000140A0AB00
void sub_0000000140A0AB00(Object_140A0AB00* pArg1)
{
    pArg1->n2C = g_000000014999D378[pArg1->n30];
}
