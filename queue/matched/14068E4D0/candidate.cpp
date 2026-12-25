// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014068E130(void*);   // 0x000000014068E130
int sub_000000014068E3B0(void*, int);   // 0x000000014068E3B0

// 0x000000014068E4D0
int sub_000000014068E4D0(void* pArg1, int nArg2)
{
    ++nArg2;
    int nLocal1 = sub_000000014068E130(pArg1);
    while (nArg2 < nLocal1 && !sub_000000014068E3B0(pArg1, nArg2))
    {
        ++nArg2;
    }
    return nArg2 > nLocal1 ? nLocal1 : nArg2;
}
