// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143A4481B();   // 0x0000000143A4481B
int sub_0000000143A44905(void*);   // 0x0000000143A44905

// 0x000000014373A980
unsigned char sub_000000014373A980(int nArg1, int* pArg2)
{
    int nLocal1 = sub_0000000143A44905((void*)(long long)nArg1);
    if (nLocal1 == -1)
    {
        if (pArg2)
            *pArg2 = sub_0000000143A4481B();
        return 0;
    }
    else
    {
        if (pArg2)
            *pArg2 = nLocal1;
        return 1;
    }
}
