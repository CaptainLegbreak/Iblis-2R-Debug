// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014534BB80
void sub_000000014534BB80(char cArg1, char* pArg2, int* pArg3, int nArg4, int nArg5)
{
    if (*pArg3 == 0 || cArg1 != 10 && cArg1 && *pArg3 < nArg4 && pArg2[*pArg3 - 1] == 10 || cArg1 == 10 && *pArg3 >= nArg4)
    {
        for (int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
        {
            if (*pArg3 < nArg4)
                pArg2[*pArg3] = 32;
            ++*pArg3;
        }
    }
    if (*pArg3 < nArg4)
        pArg2[*pArg3] = cArg1;
    if (cArg1)
        ++*pArg3;
}
