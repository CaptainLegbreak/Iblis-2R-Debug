// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B0CB350[];   // 0x000000014B0CB350
unsigned long long sub_0000000143827290(char*, char const*, unsigned long long);   // 0x0000000143827290

// 0x0000000143823450
unsigned char sub_0000000143823450(void* pArg1)
{
    if (sub_0000000143827290(g_000000014B0CB350, (char const*)pArg1, 0x400) >= 0x400)
        return 0;
    return 1;
}
