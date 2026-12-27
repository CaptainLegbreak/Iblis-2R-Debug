// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437DF4D0
int sub_00000001437DF4D0(unsigned int u)
{
    if (u >= 192 && u <= 223)
    {
        if (u >= 192 && u <= 198)
            u = 65;
        else if (u == 199)
            u = 67;
        else if (u >= 200 && u <= 203)
            u = 69;
        else if (u >= 204 && u <= 207)
            u = 73;
        else if (u == 209)
            u = 78;
        else if (u >= 210 && u <= 214)
            u = 79;
        else if (u >= 217 && u <= 220)
            u = 85;
        else if (u == 223)
            u = 83;
    }
    else if (u == 338)
        u = 79;
    else if (u == 0x401)
        u = 0x415;
    return u;
}
