// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144A28090(void*, void*);   // 0x0000000144A28090
void sub_0000000144A28190(void*, void*);   // 0x0000000144A28190

// 0x0000000144A27730
void sub_0000000144A27730(int nArg1, long long nArg2, void* pArg3, void* pArg4)
{
    sub_0000000144A28090(pArg4, (void*)((long long)nArg1 << 56 | nArg2 & 0xFFFFFFFFFFFFFF));
    sub_0000000144A28190(pArg4, pArg3);
}
