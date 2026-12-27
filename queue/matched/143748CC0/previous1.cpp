// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143748CC0
bool sub_0000000143748CC0(unsigned char nArg1, unsigned int* pArg2)
{
    switch ((int)(*pArg2 >> 28 & 3))
    {
    case 1:
        if ((*pArg2 & 0xFFFFFF) < 2)
        {
            *pArg2 &= 0xCFFFFFFF;
            return false;
        }
        break;
    case 2:
        if (!(*pArg2 & 0xFFFFFF) && nArg1 < 160 || (*pArg2 & 0xFFFFFF) == 13 && nArg1 >= 160)
        {
            *pArg2 &= 0xCFFFFFFF;
            return false;
        }
        break;
    case 3:
        if (!(*pArg2 & 0xFFFFFF) && nArg1 < 144 || (*pArg2 & 0xFFFFFF) == 4 && nArg1 >= 144)
        {
            *pArg2 &= 0xCFFFFFFF;
            return false;
        }
    }
    return true;
}
