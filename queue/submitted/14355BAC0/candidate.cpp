// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x000000014355BAC0
void* sub_000000014355BAC0(unsigned char* pArg1, unsigned char* pArg2)
{
    unsigned char* pLocal1 = Byte(*pArg1) > Byte(*pArg2) ? pArg1 : pArg2;
    return pLocal1;
}
