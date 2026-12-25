// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_000000014361A920(void*, void*);   // 0x000000014361A920

// 0x000000014361ACB0
unsigned char sub_000000014361ACB0(void* pArg1, int nArg2)
{
    if (nArg2 == 5 || nArg2 == 4)
        return 1;
    void* pLocal1 = sub_00000001403622E0((void*)0xFFFFFFFF);
    if (!sub_000000014361A920(pArg1, pLocal1))
        return 0;
    return 1;
}
