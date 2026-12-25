// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x0000000140C81F40
bool sub_0000000140C81F40(unsigned char nArg1)
{
    if (Byte(nArg1) > Byte(3))
        nArg1 = 0;
    return *(bool*)&nArg1;
}
