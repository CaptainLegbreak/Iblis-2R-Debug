// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140F4C2D0)(int);

extern int g_00000001499F01A0;   // 0x00000001499F01A0
extern Fn_140F4C2D0 g_000000014A890FC0;   // 0x000000014A890FC0
int sub_000000014033C360();   // 0x000000014033C360

// 0x0000000140F4C2D0
int sub_0000000140F4C2D0()
{
    int nLocal1 = g_00000001499F01A0;
    if (g_000000014A890FC0)
        nLocal1 = g_000000014A890FC0(nLocal1);
    if (nLocal1 == -1)
        nLocal1 = sub_000000014033C360();
    return nLocal1;
}
