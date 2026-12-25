// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
void sub_000000014372BC10(int, void*, void*);   // 0x000000014372BC10
void* sub_000000014372DFB0(void*);   // 0x000000014372DFB0
void* sub_000000014372DFC0(void*);   // 0x000000014372DFC0

// 0x000000014372BD40
void sub_000000014372BD40(int nArg1, void* pArg2, void* pArg3)
{
    if (!g_000000014B0865B1)
        return;
    sub_000000014372BC10(nArg1, sub_000000014372DFB0(sub_000000014372DFC0(pArg2)), pArg3);
}
