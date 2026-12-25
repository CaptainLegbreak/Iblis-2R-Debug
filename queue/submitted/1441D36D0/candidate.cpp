// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441D36D0
int sub_00000001441D36D0(unsigned char* pArg1)
{
    if (!(pArg1[0] & 0x80))
        return 1;
    else if ((pArg1[0] & 0xE0) == 192 && (pArg1[1] & 0xC0) == 128)
    {
        if ((pArg1[0] & 0xFE) == 192)
            return 0;
        return 2;
    }
    else if ((pArg1[0] & 0xF0) == 224 && (pArg1[1] & 0xC0) == 128 && (pArg1[2] & 0xC0) == 128)
    {
        if (pArg1[0] == 224 && (pArg1[1] & 0xE0) == 128)
            return 0;
        if (pArg1[0] == 237 && (pArg1[1] & 0xE0) == 160)
            return 0;
        if (pArg1[0] == 239 && pArg1[1] == 191 && (pArg1[2] & 0xFE) == 190)
            return 0;
        return 3;
    }
    else if ((pArg1[0] & 0xF8) == 240 && (pArg1[1] & 0xC0) == 128 && (pArg1[2] & 0xC0) == 128 && (pArg1[3] & 0xC0) == 128)
    {
        if (pArg1[0] == 240 && (pArg1[1] & 0xF0) == 128)
            return 0;
        return 4;
    }
    else if ((pArg1[0] & 0xFC) == 248 && (pArg1[1] & 0xC0) == 128 && (pArg1[2] & 0xC0) == 128 && (pArg1[3] & 0xC0) == 128 && (pArg1[4] & 0xC0) == 128)
    {
        if (pArg1[0] == 248 && (pArg1[1] & 0xF8) == 128)
            return 0;
        return 5;
    }
    else if ((pArg1[0] & 0xFE) == 252 && (pArg1[1] & 0xC0) == 128 && (pArg1[2] & 0xC0) == 128 && (pArg1[3] & 0xC0) == 128 && (pArg1[4] & 0xC0) == 128 && (pArg1[5] & 0xC0) == 128)
    {
        if (pArg1[0] == 252 && (pArg1[1] & 0xFC) == 128)
            return 0;
        return 6;
    }
    else
        return 0;
}
