// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1438292A0)();
struct Object_1438292A0;
struct Object_1438292A0
{
    char _unk0x00[0x50];
    Fn_1438292A0 p50;                       // 0x50
};

extern Object_1438292A0* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x00000001438292A0
int sub_00000001438292A0()
{
    return g_000000014B0E6028 ? g_000000014B0E6028->p50() : 0;
}
