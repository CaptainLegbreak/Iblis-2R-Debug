// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149ADCD20[];   // 0x0000000149ADCD20
extern char g_0000000149ADCD30[];   // 0x0000000149ADCD30
extern char g_000000014B07BF31[];   // 0x000000014B07BF31
extern char g_000000014B07BF32[];   // 0x000000014B07BF32
int sub_000000014367F690(void*, void*, ...);   // 0x000000014367F690
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143682C70
int sub_0000000143682C70(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_000000014367F690(pArg1, g_0000000149ADCD30, pArg2, pArg3 ? g_0000000149ADCD20 : g_000000014B07BF32, pArg3 ? pArg3 : g_000000014B07BF31);
}
