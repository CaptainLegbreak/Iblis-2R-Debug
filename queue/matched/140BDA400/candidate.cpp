// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140BDA400
int sub_0000000140BDA400(unsigned short nArg1, int nArg2)
{
    switch (nArg1)
    {
    case 0:
    case 1:
        if (nArg2 >= 49)
            return 400;
        if (nArg2 >= 25)
            return 200;
        return 100;
    case 2:
    case 3:
        if (nArg2 >= 49)
            return 440;
        return 220;
    case 4:
    case 5:
        return 480;
    case 6:
    case 7:
    case 8:
        if (nArg2 >= 55)
            return 420;
        if (nArg2 >= 31)
            return 210;
        return 105;
    case 9:
    case 10:
    case 11:
        if (nArg2 >= 55)
            return 460;
        return 230;
    case 12:
    case 13:
    case 14:
        return 480;
    case 15:
    case 17:
        if (nArg2 >= 61)
            return 440;
        if (nArg2 >= 37)
            return 220;
        return 110;
    case 16:
        if (nArg2 >= 61)
            return 260;
        if (nArg2 >= 37)
            return 230;
        return 115;
    case 18:
    case 20:
        if (nArg2 >= 61)
            return 460;
        return 230;
    case 19:
        if (nArg2 >= 61)
            return 480;
        return 240;
    case 21:
    case 23:
        return 480;
    case 22:
        return 500;
    case 24:
    case 25:
        if (nArg2 >= 75)
            return 880;
        if (nArg2 >= 42)
            return 440;
        return 220;
    case 26:
    case 27:
        if (nArg2 >= 75)
            return 920;
        return 460;
    }
    return 960;
}
