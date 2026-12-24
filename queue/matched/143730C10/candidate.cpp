// Exit-time cleanup by the init flags 0x143562A50: bit 0 runs 0x14121AE90, bit 1 deletes the log lock; then the
// flags are cleared. Written from the disassembly.

extern unsigned int g_000000014B086C20;   // 0x000000014B086C20
void sub_000000014372B520();   // 0x000000014372B520
void sub_000000014372E000_DeleteLock();   // 0x000000014372E000

// 0x0000000143730C10
void sub_0000000143730C10()
{
    if (g_000000014B086C20 & 1)
        sub_000000014372B520();
    if (g_000000014B086C20 & 2)
        sub_000000014372E000_DeleteLock();
    g_000000014B086C20 = 0;
}
