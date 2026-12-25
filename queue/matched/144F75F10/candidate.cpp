// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144F75F10
int get_class_iterator_size(unsigned char* pArg1)
{
    int nLocal1;
    unsigned int nLocal2;
    switch (*pArg1)
    {
    case 98:
    case 100:
        return 2;
    case 99:
    case 101:
    case 102:
    case 103:
        return 1;
    case 104:
    case 105:
        nLocal1 = pArg1[1] << 8 | pArg1[2];
        nLocal2 = pArg1[3] << 8 | pArg1[4];
        if (nLocal2 == 0)
            return *pArg1 == 104 ? 2 : 1;
        nLocal2 -= nLocal1;
        if (nLocal2 > 2)
            nLocal2 = 2;
        return nLocal2;
    }
    return 0;
}
