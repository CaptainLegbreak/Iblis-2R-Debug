// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429755E0
void* sub_00000001429755E0(char* pArg1, long long* pArg2)
{
    int nLocal1 = 0;
    if (*pArg1 == 45)
    {
        nLocal1 = 1;
        ++pArg1;
    }
    if (*pArg1 == 43)
        ++pArg1;
    long long nLocal2 = 0;
    while (*pArg1 >= 48 && *pArg1 <= 57)
    {
        long long nLocal3 = nLocal2 * 10 + (long long)(*pArg1 - 48);
        ++pArg1;
        nLocal2 = nLocal3;
    }
    *pArg2 = nLocal1 != 0 ? -nLocal2 : nLocal2;
    return pArg1;
}
