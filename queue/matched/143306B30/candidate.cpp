// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* Allocate(void*, int, int);   // 0x0000000143341710

// 0x0000000143306B30
void* sub_0000000143306B30(void* pArg1, int nArg2)
{
    return Allocate(pArg1, (int)((unsigned long long)(unsigned int)nArg2 * 16), 8);
}
