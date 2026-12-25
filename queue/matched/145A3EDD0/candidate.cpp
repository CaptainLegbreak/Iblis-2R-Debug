// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern unsigned char g_000000014954DFF0[];   // 0x000000014954DFF0

// 0x0000000145A3EDD0
int sub_0000000145A3EDD0(int nArg1, char cArg2)
{
    if (cArg2 == 32 || cArg2 == 13 || cArg2 == 10)
        return 1;
    if (cArg2 == 9 || cArg2 == 12)
        return 1;
    switch (nArg1)
    {
    case 20:
        if (cArg2 == 47 || cArg2 == 42)
            return 27;
        if ((unsigned char)(cArg2 | 0x20) >= 97 && (unsigned char)(cArg2 | 0x20) <= 122)
            return 21;
        break;
    case 21:
        if ((unsigned char)(cArg2 | 0x20) >= 97 && (unsigned char)(cArg2 | 0x20) <= 122)
            return nArg1;
        if (cArg2 == 58)
            return 22;
        break;
    case 22:
        if (cArg2 == 47)
            return 23;
        break;
    case 23:
        if (cArg2 == 47)
            return 24;
        break;
    case 26:
        if (cArg2 == 64)
            return 1;
    case 24:
    case 25:
        if (cArg2 == 47)
            return 27;
        if (cArg2 == 63)
            return 28;
        if (cArg2 == 64)
            return 26;
        if ((unsigned char)(cArg2 | 0x20) >= 97 && (unsigned char)(cArg2 | 0x20) <= 122 || cArg2 >= 48 && cArg2 <= 57 || cArg2 == 45 || cArg2 == 95 || cArg2 == 46 || cArg2 == 33 || cArg2 == 126 || cArg2 == 42 || cArg2 == 39 || cArg2 == 40 || cArg2 == 41 || cArg2 == 37 || cArg2 == 59 || cArg2 == 58 || cArg2 == 38 || cArg2 == 61 || cArg2 == 43 || cArg2 == 36 || cArg2 == 44 || cArg2 == 91 || cArg2 == 93)
            return 25;
        break;
    case 27:
        if (g_000000014954DFF0[(unsigned long long)((unsigned int)(unsigned char)cArg2 >> 3)] & 1 << ((unsigned char)cArg2 & 7))
            return nArg1;
        switch (Byte(cArg2))
        {
        case Byte(63):
            return 28;
        case Byte(35):
            return 30;
        }
        break;
    case 28:
    case 29:
        if (g_000000014954DFF0[(unsigned long long)((unsigned int)(unsigned char)cArg2 >> 3)] & 1 << ((unsigned char)cArg2 & 7))
            return 29;
        switch (Byte(cArg2))
        {
        case Byte(63):
            return 29;
        case Byte(35):
            return 30;
        }
        break;
    case 30:
        if (g_000000014954DFF0[(unsigned long long)((unsigned int)(unsigned char)cArg2 >> 3)] & 1 << ((unsigned char)cArg2 & 7))
            return 31;
        switch (Byte(cArg2))
        {
        case Byte(63):
            return 31;
        case Byte(35):
            return nArg1;
        }
        break;
    case 31:
        if (g_000000014954DFF0[(unsigned long long)((unsigned int)(unsigned char)cArg2 >> 3)] & 1 << ((unsigned char)cArg2 & 7))
            return nArg1;
        switch (Byte(cArg2))
        {
        case Byte(35):
        case Byte(63):
            return nArg1;
        }
    }
    return 1;
}
