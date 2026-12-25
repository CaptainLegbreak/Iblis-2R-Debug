// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B07A128;   // 0x000000014B07A128
void* sub_000000014347A490(void*, int);   // 0x000000014347A490

// 0x00000001434AB4D0
unsigned char sub_00000001434AB4D0()
{
    if (g_000000014B07A128)
    {
        void* pLocal1 = g_000000014B07A128;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_000000014347A490(pLocal1, 1);
        else
            pLocal2 = nullptr;
        g_000000014B07A128 = nullptr;
    }
    return 1;
}
