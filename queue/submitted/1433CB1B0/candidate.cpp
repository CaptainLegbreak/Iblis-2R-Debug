// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x00000001433CB1B0
bool sub_00000001433CB1B0(unsigned char breakLevel, unsigned char logLevel)
{
    switch (Byte(breakLevel))
    {
    case Byte(1):
        return Byte(logLevel) >= Byte(2);
    case Byte(2):
        return Byte(logLevel) >= Byte(1);
    case Byte(3):
        return Byte(logLevel) >= Byte(0);
    }
    return false;
}
