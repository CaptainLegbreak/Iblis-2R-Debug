// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B0229E1[];   // 0x000000014B0229E1
extern char g_000000014B0229E4[];   // 0x000000014B0229E4
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00

// 0x0000000142F19D70
bool sub_0000000142F19D70(void* pArg1)
{
    if (sub_0000000142959C00((char const*)"Animation", 0))
    {
        sub_000000014294F280((void*)"Global Override Enabled", (bool*)g_000000014B0229E1);
        float fLocal1 = 5e+01f;
        return sub_0000000142952520((void*)"Global LOD Error Level", g_000000014B0229E4, 0.0f, 5e+01f, (void*)"%.3f", 1.0f);
    }
}
