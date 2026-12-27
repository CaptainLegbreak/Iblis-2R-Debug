// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001437B1E20(char);   // 0x00000001437B1E20

// 0x00000001437B07C0
bool sub_00000001437B07C0(unsigned char nArg1, unsigned char* pArg2, void** pArg3, int nArg4, void* pArg5, unsigned char* pArg6)
{
    if (0)
        sub_0000000140BBFFF0(&pArg5);
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = (unsigned char)(255 / (unsigned char)nArg4);
    unsigned int nLocal3 = (unsigned int)255 % nArg4;
    for (;;)
    {
        unsigned int nLocal4 = sub_00000001437B1E20(nArg1);
        if (nLocal4 >= nArg4)
            break;
        if (nLocal1 < nLocal2 || nLocal1 == nLocal2 && nLocal4 <= nLocal3)
            nLocal1 = (unsigned char)(nLocal1 * nArg4 + nLocal4);
        else
            *pArg6 = 1;
        unsigned char nLocal5 = *pArg2;
        ++pArg2;
        nArg1 = nLocal5;
    }
    if (pArg3)
        *pArg3 = (char*)pArg2 - 1;
    if (*pArg6)
        nLocal1 = 255;
    return *(bool*)&nLocal1;
}
