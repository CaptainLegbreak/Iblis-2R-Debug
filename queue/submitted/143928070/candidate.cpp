// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B0E6330[];   // 0x000000014B0E6330
extern char g_000000014B0E6358[];   // 0x000000014B0E6358
extern char g_000000014B0E6380[];   // 0x000000014B0E6380
extern char g_000000014B0E63A8[];   // 0x000000014B0E63A8
bool sub_00000001419AAEC0(void*, void*);   // 0x00000001419AAEC0

// 0x0000000143928070
bool sub_0000000143928070(void* pArg1)
{
    return sub_00000001419AAEC0(pArg1, g_000000014B0E6380) || sub_00000001419AAEC0(pArg1, g_000000014B0E6358) || sub_00000001419AAEC0(pArg1, g_000000014B0E63A8) || sub_00000001419AAEC0(pArg1, g_000000014B0E6330);
}
