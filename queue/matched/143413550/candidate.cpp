// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110

// 0x0000000143413550
int sub_0000000143413550(short* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    if (nArg5 > 0)
    {
        if (nArg5 > 0x7FFFFFFF - nArg2)
            return -1;
        if (nArg2 + nArg5 <= nArg3)
            sub_0000000143405110(&pArg1[nArg2], pArg4, nArg5);
        nArg2 += nArg5;
    }
    return nArg2;
}
