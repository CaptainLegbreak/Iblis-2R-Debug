// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149D3DBE8;   // 0x0000000149D3DBE8
void StopByKey_140178AF0(void*);   // 0x0000000140601A30

// 0x00000001404225B0
void sub_00000001404225B0(void* pArg1, int nArg2)
{
    if (g_0000000149D3DBE8)
    {
        StopByKey_140178AF0(g_0000000149D3DBE8);
        g_0000000149D3DBE8 = nullptr;
    }
}
