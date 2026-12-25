// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014090F5F0(void*, void*);   // 0x000000014090F5F0
void* sub_0000000141A00430();   // 0x0000000141A00430

// 0x000000014090F630
void sub_000000014090F630(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return;
    void* pLocal1 = sub_0000000141A00430();
    sub_000000014090F5F0(pLocal1, pArg2);
}
