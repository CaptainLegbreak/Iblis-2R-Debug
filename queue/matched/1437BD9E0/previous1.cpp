// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1E20(char);   // 0x00000001437B1E20

// 0x00000001437BD9E0
void* sub_00000001437BD9E0(unsigned char nArg1, unsigned char* pArg2, void** pArg3, int nArg4, unsigned char nArg5, unsigned char* pArg6)
{
    long long nLocal1 = 0;
    for (;;)
    {
        unsigned int nLocal2 = sub_00000001437B1E20(nArg1);
        if (nLocal2 >= nArg4)
            break;
        long long nLocal3 = nLocal1;
        nLocal1 = nLocal1 * (unsigned long long)(unsigned int)nArg4 + (unsigned long long)nLocal2;
        if (nLocal1 < nLocal3)
            *pArg6 = 1;
        unsigned char nLocal4 = *pArg2;
        ++pArg2;
        nArg1 = nLocal4;
    }
    if (pArg3)
        *pArg3 = (char*)pArg2 - 1;
    if (*pArg6)
    {
        long long nLocal5 = nLocal1;
        if (nArg5)
            nLocal1 = (long long)0x8000000000000000;
        else
            nLocal1 = 0x7FFFFFFFFFFFFFFF;
        if (nLocal5 == nLocal1)
            *pArg6 = 0;
    }
    return (void*)nLocal1;
}
