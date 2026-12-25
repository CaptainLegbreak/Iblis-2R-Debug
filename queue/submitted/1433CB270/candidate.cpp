// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x00000001433CB270
unsigned char sub_00000001433CB270(unsigned char nArg1)
{
    unsigned char nLocal1 = nArg1;
    if (Byte(nLocal1) != Byte(1) && Byte(nLocal1) != Byte(3) && Byte(nLocal1) != Byte(5) && Byte(nLocal1) != Byte(7))
    {
    }
    else
        return 1;
    return 0;
}
