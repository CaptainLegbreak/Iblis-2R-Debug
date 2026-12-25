// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x0000000140F63800
bool sub_0000000140F63800(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    return Byte(*pArg1) >= Byte(*pArg2) && Byte(*pArg1) <= Byte(*pArg3);
}
