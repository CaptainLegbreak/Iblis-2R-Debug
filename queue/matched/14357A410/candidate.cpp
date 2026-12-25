// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x000000014357A410
unsigned char sub_000000014357A410(unsigned char nArg1)
{
    switch (Byte(nArg1))
    {
    case Byte(0):
        return 0;
    case Byte(1):
        return 3;
    case Byte(2):
        return 5;
    case Byte(3):
        return 2;
    case Byte(4):
        return 7;
    }
    return 1;
}
