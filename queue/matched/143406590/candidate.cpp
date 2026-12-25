// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143407960(int);   // 0x0000000143407960

// 0x0000000143406590
int sub_0000000143406590(unsigned char* pArg1, int nArg2, int nArg3, int* pArg4)
{
    if (pArg4 && sub_0000000143407960(*pArg4))
    {
        if (nArg3 < 0)
        {
        }
        else if (nArg3 < nArg2)
        {
            pArg1[nArg3] = 0;
            if (*pArg4 == -124)
                *pArg4 = 0;
        }
        else if (nArg3 == nArg2)
            *pArg4 = -124;
        else
            *pArg4 = 15;
    }
    return nArg3;
}
