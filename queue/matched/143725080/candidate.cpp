// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143724E90(void*);   // 0x0000000143724E90
void sub_0000000143725890(void*);   // 0x0000000143725890

// 0x0000000143725080
void sub_0000000143725080(void** pArg1, void* pArg2)
{
    if (*pArg1 != pArg2)
    {
        sub_0000000143725890(pArg1);
        *pArg1 = pArg2;
        sub_0000000143724E90(pArg1);
    }
}
