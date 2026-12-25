// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405CEF10;
struct Object_1405CEF10
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

extern Object_1405CEF10 g_0000000149E61760[];   // 0x0000000149E61760
extern int g_0000000149E62ED0;   // 0x0000000149E62ED0
extern unsigned char g_0000000149E62ED4;   // 0x0000000149E62ED4

// 0x00000001405CEF10
void sub_00000001405CEF10(int nArg1)
{
    if (g_0000000149E62ED4)
        return;
    g_0000000149E61760[g_0000000149E62ED0].n10 = nArg1;
}
