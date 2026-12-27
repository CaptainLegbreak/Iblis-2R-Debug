// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001437B1E90(unsigned short);   // 0x00000001437B1E90

// 0x00000001437B11B0
void* sub_00000001437B11B0(unsigned short nArg1, unsigned short* pArg2, void** pArg3, int nArg4, void* pArg5, unsigned char* pArg6)
{
    if (0)
        sub_0000000140BBFFF0(&pArg5);
    unsigned long long nLocal1 = 0;
    unsigned long long nLocal2 = (unsigned long long)-1 / (unsigned long long)(unsigned int)nArg4;
    unsigned int nLocal3 = (unsigned int)((unsigned long long)-1 % (unsigned long long)(unsigned int)nArg4);
    for (;;)
    {
        unsigned int nLocal4 = sub_00000001437B1E90(nArg1);
        if (nLocal4 >= nArg4)
            break;
        if (nLocal1 < nLocal2 || nLocal1 == nLocal2 && nLocal4 <= nLocal3)
            nLocal1 = nLocal1 * (unsigned long long)(unsigned int)nArg4 + (unsigned long long)nLocal4;
        else
            *pArg6 = 1;
        unsigned short nLocal5 = *pArg2;
        ++pArg2;
        nArg1 = nLocal5;
    }
    if (pArg3)
        *pArg3 = (char*)pArg2 - 2;
    if (*pArg6)
        nLocal1 = -1;
    return (void*)nLocal1;
}
