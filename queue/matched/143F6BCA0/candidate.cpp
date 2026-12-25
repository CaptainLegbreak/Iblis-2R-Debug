// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B8456E0[];   // 0x000000014B8456E0
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void OnClosed(void*);   // 0x00000001415B0680
void sub_0000000143F6C070(void*);   // 0x0000000143F6C070
void sub_0000000143F6C9A0(void*);   // 0x0000000143F6C9A0

// 0x0000000143F6BCA0
void sub_0000000143F6BCA0(void* pArg1)
{
    sub_0000000140450F60(g_000000014B8456E0);
    sub_0000000143F6C070(pArg1);
    sub_0000000143F6C9A0(pArg1);
    OnClosed(pArg1);
}
