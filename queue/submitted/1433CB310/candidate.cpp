// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x00000001433CB310
bool sub_00000001433CB310(unsigned char nArg1, unsigned char nArg2)
{
    switch (nArg1)
    {
    case 0:
    case 1:
        return Byte(nArg2) == Byte(0) || Byte(nArg2) == Byte(1);
    case 2:
        return Byte(nArg2) == Byte(2) || Byte(nArg2) == Byte(3);
    case 3:
    case 6:
    case 7:
        return Byte(nArg2) == Byte(2) || Byte(nArg2) == Byte(3) || Byte(nArg2) == Byte(6) || Byte(nArg2) == Byte(7);
    case 4:
    case 5:
        return Byte(nArg2) == Byte(4) || Byte(nArg2) == Byte(5);
    case 8:
        return Byte(nArg2) == Byte(8);
    }
    return false;
}
