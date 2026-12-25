// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern short g_00000001481F1570[];   // 0x00000001481F1570
void* sub_0000000143442070(void*, short);   // 0x0000000143442070

// 0x0000000143485F90
void* sub_0000000143485F90(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (nArg3 < 2 || nArg3 > 36)
        return sub_0000000143442070(pArg1, 63);
    if (nArg2 < 0)
    {
        nArg2 = -nArg2;
        sub_0000000143442070(pArg1, 45);
    }
    int nLocal1 = nArg2;
    int nLocal2 = 1;
    while (nLocal1 >= nArg3)
    {
        nLocal1 /= nArg3;
        nLocal2 *= nArg3;
        --nArg4;
    }
    while ((--nArg4) > 0)
    {
        sub_0000000143442070(pArg1, g_00000001481F1570[0]);
    }
    while (nLocal2 > 0)
    {
        int nLocal3 = nArg2 / nLocal2;
        sub_0000000143442070(pArg1, g_00000001481F1570[nLocal3]);
        nArg2 -= nLocal3 * nLocal2;
        nLocal2 /= nArg3;
    }
    return pArg1;
}
