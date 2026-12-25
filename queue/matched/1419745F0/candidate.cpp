// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141974510(void*, int, int);   // 0x0000000141974510

// 0x00000001419745F0
void sub_00000001419745F0(int* pArg1, int nArg2)
{
    int nLocal1 = nArg2 / 2;
    while (nLocal1-- != 0)
    {
        sub_0000000141974510(pArg1, nArg2, nLocal1);
    }
    while ((--nArg2) != 0)
    {
        int nLocal2 = pArg1[0];
        pArg1[0] = pArg1[nArg2];
        pArg1[nArg2] = nLocal2;
        sub_0000000141974510(pArg1, nArg2, 0);
    }
}
