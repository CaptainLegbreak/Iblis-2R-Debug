// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B045630;   // 0x000000014B045630
void* sub_000000014314D7B0(void*, int);   // 0x000000014314D7B0

// 0x000000014314A570
void sub_000000014314A570()
{
    void* pLocal1 = g_000000014B045630;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_000000014314D7B0(pLocal1, 1);
    else
        pLocal2 = nullptr;
    g_000000014B045630 = nullptr;
}
