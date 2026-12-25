// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001409B63F0(unsigned char, void*);   // 0x00000001409B63F0

// 0x000000014090D280
int sub_000000014090D280(unsigned char nArg1, int nArg2)
{
    int nLocal1;
    int* pLocal2 = (int*)sub_00000001409B63F0(nArg1, &nLocal1);
    for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        if (nArg2 == *pLocal2)
            return 1 << nLocal3;
        ++pLocal2;
    }
    return 0;
}
