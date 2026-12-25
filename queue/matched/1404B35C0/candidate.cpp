// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001404B35C0
int sub_00000001404B35C0(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 & 0xF;
    int nLocal2 = 0;
    switch (nLocal1)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        nLocal2 = 398;
        break;
    case 10:
    case 11:
        nLocal2 = 401;
    }
    return nLocal2;
}
