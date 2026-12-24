// SCmd.cpp: sends through 0x140479CD0 with action 0x11.

void sub_0000000140C7DFA0(void* pClient, void* pArg, unsigned char nAction, void* pArg4, int nArg5);   // 0x0000000140C7DFA0

// 0x0000000140C7D360
void sub_0000000140C7D360(void* pClient, void* pUnused, void* pArg)
{
    sub_0000000140C7DFA0(pClient, pArg, 0x11, nullptr, 0);
}
