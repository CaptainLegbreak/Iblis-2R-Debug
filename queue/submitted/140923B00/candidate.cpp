// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140923B00)(int, void*, int);

extern Fn_140923B00 g_0000000149E90AC0;   // 0x0000000149E90AC0

// 0x0000000140923B00
void sub_0000000140923B00(int nArg1, unsigned char* pArg2, int nArg3)
{
    pArg2[0] = 0;
    if (g_0000000149E90AC0)
        g_0000000149E90AC0(nArg1, pArg2, nArg3);
}
