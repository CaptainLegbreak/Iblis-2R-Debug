// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x00000001433C89B0
bool sub_00000001433C89B0(void* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    switch (nArg2)
    {
    case 42:
        return Byte(nArg3) == Byte(23) || Byte(nArg3) == Byte(24);
    case 57:
    case 58:
    case 63:
    case 64:
        return Byte(nArg3) == Byte(48) || Byte(nArg3) == Byte(49) || Byte(nArg3) == Byte(43) || Byte(nArg3) == Byte(44);
    case 59:
    case 60:
    case 61:
    case 62:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
        return Byte(nArg3) == Byte(54) || Byte(nArg3) == Byte(55);
    }
    return false;
}
