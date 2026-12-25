// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014093D850(void*);   // 0x000000014093D850

// 0x00000001432887F0
void sub_00000001432887F0(unsigned char** pArg1, int nArg2, void* pArg3)
{
    (*pArg1)[(unsigned long long)((unsigned int)nArg2 >> 3)] |= 1 << (nArg2 & 7);
    if (0)
        sub_000000014093D850(&pArg3);
}
