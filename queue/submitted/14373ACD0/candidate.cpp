// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
int sub_0000000143A4481B();   // 0x0000000143A4481B
int sub_0000000143A44917(void*, void*, int, int);   // 0x0000000143A44917

// 0x000000014373ACD0
unsigned char sub_000000014373ACD0(int nArg1, long long nArg2, int nArg3, int nArg4, int* pArg5)
{
    int nLocal1 = nArg3;
    int nLocal2 = -1;
    sub_000000014372FBB0(nArg4 == 0 ? true : false);
    while (nLocal1 > 0)
    {
        nLocal2 = sub_0000000143A44917((void*)(long long)nArg1, (void*)nArg2, nLocal1, nArg4);
        if (nLocal2 == -1)
            break;
        nLocal1 -= nLocal2;
        nArg2 += (long long)nLocal2;
    }
    if (nLocal2 == -1 || nLocal2 == 0)
    {
        if (pArg5)
            *pArg5 = sub_0000000143A4481B();
        return 0;
    }
    else
    {
        if (pArg5)
            *pArg5 = nArg3;
        return 1;
    }
}
