// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1438292E0)();
struct Object_1438292E0;
struct Object_1438292E0
{
    char _unk0x00[0x58];
    Fn_1438292E0 p58;                       // 0x58
};

extern Object_1438292E0* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x00000001438292E0
int sub_00000001438292E0()
{
    return g_000000014B0E6028 ? g_000000014B0E6028->p58() : 0;
}
