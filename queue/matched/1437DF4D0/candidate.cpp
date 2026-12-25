// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437DF4D0
int sub_00000001437DF4D0(unsigned int nArg1)
{
    if (nArg1 >= 192 && nArg1 <= 223)
    {
        if (nArg1 >= 192 && nArg1 <= 198)
            nArg1 = 65;
        else if (nArg1 == 199)
            nArg1 = 67;
        else if (nArg1 >= 200 && nArg1 <= 203)
            nArg1 = 69;
        else if (nArg1 >= 204 && nArg1 <= 207)
            nArg1 = 73;
        else if (nArg1 == 209)
            nArg1 = 78;
        else if (nArg1 >= 210 && nArg1 <= 214)
            nArg1 = 79;
        else if (nArg1 >= 217 && nArg1 <= 220)
            nArg1 = 85;
        else if (nArg1 == 223)
            nArg1 = 83;
    }
    else if (nArg1 == 338)
        nArg1 = 79;
    else if (nArg1 == 0x401)
        nArg1 = 0x415;
    return nArg1;
}
