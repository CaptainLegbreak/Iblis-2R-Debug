// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144F757A0
int sub_0000000144F757A0(unsigned char* pArg1)
{
    switch (*pArg1)
    {
    case 85:
    case 86:
    case 87:
    case 88:
    case 94:
    case 95:
        return pArg1[1] != 17 && pArg1[1] != 22 ? 1 : 0;
    case 33:
    case 34:
    case 35:
    case 36:
    case 42:
    case 43:
    case 46:
    case 47:
    case 48:
    case 49:
    case 55:
    case 56:
    case 59:
    case 60:
    case 61:
    case 62:
    case 68:
    case 69:
    case 72:
    case 73:
    case 74:
    case 75:
    case 81:
    case 82:
        return 1;
    case 110:
    case 111:
    case 112:
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)(*pArg1 == 112 ? pArg1[1] << 8 | pArg1[2] : 33));
        switch (*pArg1)
        {
        case 98:
        case 99:
        case 100:
        case 101:
        case 106:
        case 107:
            return 1;
        }
    }
    return 0;
}
