// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001405E4840(int);   // 0x00000001405E4840

// 0x00000001435367C0
unsigned char sub_00000001435367C0(char* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return 0;
    if (sub_00000001405E4840(pArg1[0]) || sub_00000001405E4840(pArg1[(unsigned long long)(unsigned int)(nArg2 - 1)]))
        return 0;
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        char cLocal2 = pArg1[(unsigned long long)nLocal1];
        if (cLocal2 == 124 || cLocal2 == 33 || cLocal2 == 58)
            return 0;
    }
    return 1;
}
