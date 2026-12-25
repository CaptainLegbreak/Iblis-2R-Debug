// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern float g_000000014B0E7C74;   // 0x000000014B0E7C74
extern float g_000000014B0E7C78;   // 0x000000014B0E7C78
extern float g_000000014B0E7C84;   // 0x000000014B0E7C84
extern float g_000000014B0E7C88;   // 0x000000014B0E7C88
bool sub_00000001439D3930(float, float, float);   // 0x00000001439D3930

// 0x00000001439CA190
bool sub_00000001439CA190(void* pArg1)
{
    return sub_00000001439D3930(*(float*)&pArg1, g_000000014B0E7C74, g_000000014B0E7C84) && sub_00000001439D3930(*(float*)((char*)&pArg1 + 4), g_000000014B0E7C78, g_000000014B0E7C88);
}
