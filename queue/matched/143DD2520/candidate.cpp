// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B7A1D20[];   // 0x000000014B7A1D20
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
bool sub_0000000143DD1B90(void*);   // 0x0000000143DD1B90
void* sub_0000000143DD61C0(void*);   // 0x0000000143DD61C0

// 0x0000000143DD2520
int sub_0000000143DD2520(void* pArg1)
{
    int nLocal1 = 0;
    if (!sub_0000000143DD1B90(pArg1))
    {
        if ((unsigned long long)sub_0000000142F15C90(g_000000014B7A1D20) < (unsigned long long)sub_0000000143DD61C0(g_000000014B7A1D20))
            sub_0000000143D39BB0(g_000000014B7A1D20, &pArg1);
        else
            nLocal1 = 10;
    }
    return nLocal1;
}
