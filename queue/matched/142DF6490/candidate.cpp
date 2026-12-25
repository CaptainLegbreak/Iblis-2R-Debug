// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142DAEB30(void*);   // 0x0000000142DAEB30

// 0x0000000142DF6490
void sub_0000000142DF6490(int* pArg1, int nArg2, unsigned int nArg3)
{
    if (nArg3 > nArg2)
    {
        int nLocal1 = nArg2 - nArg3;
        int* pLocal2 = &pArg1[(unsigned long long)nArg3];
        while (nLocal1 < 0)
        {
            sub_0000000142DAEB30(&pLocal2[nLocal1]);
            ++nLocal1;
        }
    }
}
