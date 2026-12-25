// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001404CC470(int);   // 0x00000001404CC470

// 0x0000000143776D40
int sub_0000000143776D40(char* pArg1, char* pArg2, long long nArg3)
{
    while (nArg3-- != 0)
    {
        int nLocal1 = *pArg1;
        ++pArg1;
        int nLocal2 = (unsigned char)sub_00000001404CC470(nLocal1);
        int nLocal3 = *pArg2;
        ++pArg2;
        int nLocal4 = (unsigned char)sub_00000001404CC470(nLocal3);
        if (nLocal2 == 0 || nLocal2 != nLocal4)
            return nLocal2 - nLocal4;
    }
    return 0;
}
