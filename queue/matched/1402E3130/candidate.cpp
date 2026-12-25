// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF8C110[];   // 0x000000014AF8C110
extern char g_000000014AF8C120[];   // 0x000000014AF8C120
void* sub_0000000141AE1880(void*, void*);   // 0x0000000141AE1880
void* sub_0000000141C4BF40(void*, void*);   // 0x0000000141C4BF40

// 0x00000001402E3130
void* sub_00000001402E3130()
{
    sub_0000000141C4BF40(g_000000014AF8C110, (void*)"effect.lodBias");
    return sub_0000000141AE1880(g_000000014AF8C120, (void*)"effect.lodBiasMax");
}
