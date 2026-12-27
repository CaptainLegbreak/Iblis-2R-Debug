// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0

// 0x0000000140ADD780
int sub_0000000140ADD780(unsigned char nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2;
    while (!sub_000000014049F0B0(nArg1, nArg3, nLocal1))
    {
        switch (nLocal1)
        {
        case 15:
            nLocal1 = 2;
            break;
        case 9:
        case 10:
        case 11:
            nLocal1 = 8;
            break;
        case 5:
        case 7:
        case 8:
            nLocal1 = 4;
            break;
        case 1:
            return nLocal1;
        case 6:
            nLocal1 = 3;
            break;
        default:
            nLocal1 = 1;
        }
    }
    return nLocal1;
}
