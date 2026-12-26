struct Key_1403E92E0
{
    unsigned int nKey : 31;             // 0x00
    unsigned int bUp : 1;
};

// 0x00000001403E92E0
int sub_00000001403E92E0(int nMessage, unsigned long long wParam, void* pArg3, void* pArg4)
{
    switch (nMessage)
    {
    // Three kinds of event have no code of their own; which of the unused numbers they are is not known.
    case 13:
        break;
    case 2:
        return 0x1000F;
    case 3:
        switch (wParam)
        {
        case 0:
            return 0x1001E;
        case 1:
            return 0x1001F;
        case 2:
            return 0x10020;
        case 3:
            return 0x10021;
        case 4:
            return 0x10022;
        case 5:
            return 0x10023;
        case 6:
            return 0x10024;
        case 7:
            return 0x10025;
        case 8:
            return 0x10026;
        case 9:
            return 0x10027;
        case 10:
            return 0x10028;
        }
        break;
    case 4:
        break;
    case 5:
        break;
    case 6:
        return 0x1001C;
    case 7:
        return 0x1001A;
    case 8:
    case 9:
    {
        const Key_1403E92E0* pKey = (const Key_1403E92E0*)wParam;
        if (nMessage == 8)
        {
            if (pKey->bUp)
            {
                return 0x10012;
            }
            else
            {
                return 0x10010;
            }
        }
        else
        {
            if (pKey->bUp)
            {
                return 0x10013;
            }
            else
            {
                return 0x10011;
            }
        }
        break;
    }
    case 10:
        switch (wParam)
        {
        case 1:
            return 0x10004;
        case 4:
            return 0x10005;
        case 2:
            return 0x10006;
        case 8:
        case 16:
            return 0x10007;
        }
        break;
    case 14:
        switch (wParam)
        {
        case 1:
            return 0x10008;
        case 4:
            return 0x10009;
        case 2:
            return 0x1000A;
        case 8:
        case 16:
            return 0x1000B;
        }
        break;
    case 11:
        return 0x10000;
    case 12:
        return 0x10003;
    case 15:
        return 0x10002;
    case 16:
        return 0x10001;
    case 32:
        return 0x1000C;
    case 33:
        return 0x1000D;
    case 34:
        return 0x1000E;
    case 22:
        return 0x1001D;
    case 23:
        return 0x1001B;
    case 36:
        return 0x10029;
    case 37:
        return 0x1002A;
    case 38:
        return 0x1002B;
    case 39:
        return 0x1002C;
    case 40:
        return 0x1002D;
    case 41:
        return 0x10014;
    case 42:
        return 0x10015;
    case 19:
        return 0x10016;
    case 20:
        return 0x10017;
    case 17:
        return 0x10018;
    case 31:
        return 0x10019;
    case 43:
        return 0x1002E;
    case 44:
        return 0x1002F;
    case 46:
        return 0x10030;
    case 45:
        return 0x10031;
    case 47:
        return 0x10032;
    case 48:
        return 0x10033;
    case 49:
        return 0x10034;
    }
    return 0;
}
