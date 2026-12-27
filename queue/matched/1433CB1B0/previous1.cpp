// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x00000001433CB1B0
bool sub_00000001433CB1B0(unsigned char nArg1, unsigned char nArg2)
{
    switch (Byte(nArg1))
    {
    case Byte(1):
        return Byte(nArg2) >= Byte(2);
    case Byte(2):
        return Byte(nArg2) >= Byte(1);
    case Byte(3):
        return Byte(nArg2) >= Byte(0);
    }
    return false;
}
