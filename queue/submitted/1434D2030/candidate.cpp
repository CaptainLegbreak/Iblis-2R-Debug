// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

bool sub_00000001434DEDB0(unsigned char, unsigned char);   // 0x00000001434DEDB0

// 0x00000001434D2030
bool sub_00000001434D2030(unsigned char nArg1)
{
    switch (Byte(nArg1))
    {
    case Byte(1):
        return sub_00000001434DEDB0(1, 2);
    case Byte(4):
        return sub_00000001434DEDB0(4, 2);
    }
    return *(bool*)&nArg1;
}
