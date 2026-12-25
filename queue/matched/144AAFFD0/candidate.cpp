// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143665720(void*, int, ...);   // 0x0000000143665720

// 0x0000000144AAFFD0
int sub_0000000144AAFFD0(void* pArg1, int nArg2)
{
    int nLocal1;
    switch (nArg2)
    {
    case 0:
        return 0;
    case 23:
        return 0x36B6;
    case 42:
        return 0x36B5;
    case 3:
        return 0x36B4;
    case 5:
    case 6:
    case 7:
        return 0x36B1;
    case 28:
        return 0x36B2;
    case 22:
        if (!sub_0000000143665720(pArg1, 0x200002, &nLocal1) && nLocal1 == 404)
            return 0x3844;
        return 0x36B3;
    }
    return 0x36B3;
}
