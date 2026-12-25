// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143407990(void*, int, void*, void*, int, void*);   // 0x0000000143407990
char sub_000000014348DE60(int);   // 0x000000014348DE60

// 0x000000014348C6D0
int sub_000000014348C6D0(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    sub_0000000143407990(nullptr, 0, &nLocal2, pArg1, nArg2, &nLocal1);
    if (sub_000000014348DE60(nLocal1) || nLocal1 == 15)
        return nLocal2;
    else
        return 0;
}
