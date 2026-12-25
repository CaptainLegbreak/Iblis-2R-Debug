// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145A3F250
int sub_0000000145A3F250(int nArg1, char cArg2)
{
    switch (nArg1)
    {
    case 2:
    case 3:
        if (cArg2 == 64)
            return 4;
        if ((unsigned char)(cArg2 | 0x20) >= 97 && (unsigned char)(cArg2 | 0x20) <= 122 || cArg2 >= 48 && cArg2 <= 57 || cArg2 == 45 || cArg2 == 95 || cArg2 == 46 || cArg2 == 33 || cArg2 == 126 || cArg2 == 42 || cArg2 == 39 || cArg2 == 40 || cArg2 == 41 || cArg2 == 37 || cArg2 == 59 || cArg2 == 58 || cArg2 == 38 || cArg2 == 61 || cArg2 == 43 || cArg2 == 36 || cArg2 == 44)
            return 3;
        break;
    case 4:
        if (cArg2 == 91)
            return 5;
        if ((unsigned char)(cArg2 | 0x20) >= 97 && (unsigned char)(cArg2 | 0x20) <= 122 || cArg2 >= 48 && cArg2 <= 57 || cArg2 == 46 || cArg2 == 45)
            return 6;
        break;
    case 6:
        if ((unsigned char)(cArg2 | 0x20) >= 97 && (unsigned char)(cArg2 | 0x20) <= 122 || cArg2 >= 48 && cArg2 <= 57 || cArg2 == 46 || cArg2 == 45)
            return 6;
    case 8:
        if (cArg2 == 58)
            return 11;
        break;
    case 7:
        if (cArg2 == 93)
            return 8;
    case 5:
        if (cArg2 >= 48 && cArg2 <= 57 || (unsigned char)(cArg2 | 0x20) >= 97 && (unsigned char)(cArg2 | 0x20) <= 102 || cArg2 == 58 || cArg2 == 46)
            return 7;
        if (nArg1 == 7 && cArg2 == 37)
            return 9;
        break;
    case 10:
        if (cArg2 == 93)
            return 8;
    case 9:
        if ((unsigned char)(cArg2 | 0x20) >= 97 && (unsigned char)(cArg2 | 0x20) <= 122 || cArg2 >= 48 && cArg2 <= 57 || cArg2 == 37 || cArg2 == 46 || cArg2 == 45 || cArg2 == 95 || cArg2 == 126)
            return 10;
        break;
    case 11:
    case 12:
        if (cArg2 >= 48 && cArg2 <= 57)
            return 12;
    }
    return 1;
}
