// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x00000001433CB310
bool sub_00000001433CB310(unsigned char x, unsigned char y)
{
    switch (x)
    {
    case 0:
    case 1:
        return Byte(y) == Byte(0) || Byte(y) == Byte(1);
    case 2:
        return Byte(y) == Byte(2) || Byte(y) == Byte(3);
    case 3:
    case 6:
    case 7:
        return Byte(y) == Byte(2) || Byte(y) == Byte(3) || Byte(y) == Byte(6) || Byte(y) == Byte(7);
    case 4:
    case 5:
        return Byte(y) == Byte(4) || Byte(y) == Byte(5);
    case 8:
        return Byte(y) == Byte(8);
    }
    return false;
}
