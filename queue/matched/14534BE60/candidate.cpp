// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014534BB80(char, void*, void*, int, int);   // 0x000000014534BB80
void sub_000000014534BC90(void*, int, void*, void*, int);   // 0x000000014534BC90
void sub_000000014534BDD0(void*, void*, void*, int, int);   // 0x000000014534BDD0

// 0x000000014534BE60
void sub_000000014534BE60(unsigned short* pArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    if (!pArg1)
    {
        sub_000000014534BDD0(nullptr, pArg3, pArg4, nArg5, nArg6);
        return;
    }
    nLocal1 = 0;
    for (; nLocal1 < nArg2 || nArg2 == -1; ++nLocal1)
    {
        unsigned short nLocal2 = pArg1[nLocal1];
        sub_000000014534BC90((void*)(unsigned long long)(unsigned int)nLocal2, 4, pArg3, pArg4, nArg5);
        sub_000000014534BB80(32, pArg3, pArg4, nArg5, nArg6);
        if (nArg2 == -1 && !nLocal2)
            break;
    }
}
