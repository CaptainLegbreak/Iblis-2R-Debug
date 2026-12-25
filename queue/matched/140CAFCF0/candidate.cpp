// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140CAFCF0)(void*, int, int);

extern Fn_140CAFCF0 g_00000001499CFDD0[];   // 0x00000001499CFDD0

// 0x0000000140CAFCF0
void sub_0000000140CAFCF0(void* pArg1, int nArg2, unsigned char nArg3)
{
    if (g_00000001499CFDD0[nArg2])
        g_00000001499CFDD0[nArg2](pArg1, nArg2, nArg3);
}
