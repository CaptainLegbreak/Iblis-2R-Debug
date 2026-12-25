// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143A4481B();   // 0x0000000143A4481B
int sub_0000000143A44911(void*, int);   // 0x0000000143A44911

// 0x000000014373AC60
unsigned char sub_000000014373AC60(int nArg1, int nArg2, int* pArg3)
{
    int nLocal1 = sub_0000000143A44911((void*)(long long)nArg1, nArg2);
    if (nLocal1 == -1)
    {
        if (pArg3)
            *pArg3 = sub_0000000143A4481B();
        return 0;
    }
    else
    {
        if (pArg3)
            *pArg3 = nLocal1;
        return 1;
    }
}
