// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439EE750
int sub_00000001439EE750(unsigned char** pArg1, unsigned char* pArg2, int nArg3, int nArg4, int* pArg5)
{
    int nLocal1 = 0;
    if (nArg4 != 0)
    {
        if ((*pArg1 >= pArg2 ? 1 : 0) != 0)
        {
            *pArg5 = -1;
            return nLocal1;
        }
    }
    int nLocal2;
    do
    {
        nLocal2 = **pArg1;
        ++*pArg1;
        nLocal1 += nLocal2;
        if (nArg3 != 0)
        {
            if ((*pArg1 >= pArg2 ? 1 : 0) != 0)
            {
                *pArg5 = -2;
                return nLocal1;
            }
        }
    } while (nLocal2 == 255);
    return nLocal1;
}
