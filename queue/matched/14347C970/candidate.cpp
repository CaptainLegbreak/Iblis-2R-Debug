// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001481F0151[];   // 0x00000001481F0151
void* sub_0000000143421A90(void*, void*, void*, void*, void*);   // 0x0000000143421A90
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014347C9F0(void*, int, void*);   // 0x000000014347C9F0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014347C970
void* sub_000000014347C970(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014347C9F0(pArg1, nArg3, pArg4);
    sub_0000000143421A90(pArg2, pLocal1 ? pLocal1 : g_00000001481F0151, nullptr, nullptr, nullptr);
    return pArg2;
}
