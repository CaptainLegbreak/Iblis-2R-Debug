// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014823F320[];   // 0x000000014823F320

// 0x0000000143626110
int sub_0000000143626110(void* pArg1)
{
    return (int)pArg1 ^ g_000000014823F320[(long long)pArg1 & 0xF];
}
