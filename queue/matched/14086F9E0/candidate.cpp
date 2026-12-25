// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014086F9E0
int sub_000000014086F9E0(int nArg1, int* pArg2)
{
    int nLocal1 = 0;
    switch (nArg1)
    {
    case 1:
        nLocal1 = (unsigned char)*pArg2;
        break;
    case 2:
        nLocal1 = (unsigned short)*pArg2;
        break;
    case 3:
        nLocal1 = *pArg2;
        break;
    case 4:
        nLocal1 = (signed char)(unsigned char)*pArg2;
        break;
    case 5:
        nLocal1 = (short)(unsigned short)*pArg2;
        break;
    case 6:
        nLocal1 = *pArg2;
    }
    return nLocal1;
}
