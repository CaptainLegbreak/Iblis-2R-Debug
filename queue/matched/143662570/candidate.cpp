int bcWin32Result(int nArg1);   // 0x00000001432C7A90
void sub_0000000143664E00(int nArg1, void* pArg2);   // 0x0000000143664E00

// 0x0000000143662570
unsigned char sub_0000000143662570(unsigned int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return 0;
    case 2:
        return 4;
    case 3:
        return 4;
    case 5:
        return 5;
    case 0x3E3:
        return 3;
    case 0x26:
        return 6;
    default:
        int nLocal1 = bcWin32Result(nArg1);
        sub_0000000143664E00(nLocal1, (void*)"Encountered an unexpected result.");
        return 7;
    }
}
