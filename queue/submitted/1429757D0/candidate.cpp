// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429757D0
void* sub_00000001429757D0(char* pArg1, double* pArg2)
{
    int nLocal1 = 0;
    if (*pArg1 == 45)
    {
        nLocal1 = 1;
        ++pArg1;
    }
    if (*pArg1 == 43)
        ++pArg1;
    double dLocal2 = 0.0;
    while (*pArg1 >= 48 && *pArg1 <= 57)
    {
        double dLocal3 = dLocal2 * 10.0 + (double)(*pArg1 - 48);
        ++pArg1;
        dLocal2 = dLocal3;
    }
    *pArg2 = nLocal1 != 0 ? -dLocal2 : dLocal2;
    return pArg1;
}
