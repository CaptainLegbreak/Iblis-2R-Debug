// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014602AA60[];   // 0x000000014602AA60
void* sub_0000000141A18AE0(void*, void*, int);   // 0x0000000141A18AE0

// 0x0000000141A1BBD0
void* sub_0000000141A1BBD0(void** pArg1)
{
    sub_0000000141A18AE0(pArg1, nullptr, 0x80000000);
    *pArg1 = g_000000014602AA60;
    return pArg1;
}
