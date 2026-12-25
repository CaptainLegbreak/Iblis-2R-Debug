// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143435A40
int sub_0000000143435A40(int* pArg1, int nArg2, char cArg3)
{
    if (nArg2 < 16 || !pArg1 || (long long)pArg1 & 3)
        return 0;
    int nLocal1 = *pArg1;
    if (nLocal1 == 0x54726932)
        return 2;
    if (cArg3 && nLocal1 == 0x32697254)
        return 2;
    if (nLocal1 == 0x54726965)
        return 1;
    if (cArg3 && nLocal1 == 0x65697254)
        return 1;
    return 0;
}
