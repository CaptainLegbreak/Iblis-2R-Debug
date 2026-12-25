// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001441BD540(void*, void*, void*, void*, int);   // 0x00000001441BD540

// 0x00000001441BDD00
int sub_00000001441BDD00(void* pArg1, void* pArg2, void* pArg3, void** pArg4, int* pArg5, int nArg6)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg6; ++nLocal2)
    {
        if (pArg5[nLocal2] != 0)
        {
            pArg4[nLocal1] = pArg4[nLocal2];
            ++nLocal1;
        }
    }
    if (nLocal1 != 0)
        return sub_00000001441BD540(pArg1, pArg2, pArg3, pArg4, nLocal1);
    else
        return 0;
}
