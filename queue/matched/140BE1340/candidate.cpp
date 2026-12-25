// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320

// 0x0000000140BE1340
unsigned char sub_0000000140BE1340(unsigned short nArg1, unsigned char nArg2)
{
    return (unsigned char)(Byte(nArg2) == Byte(1) ? sub_0000000140BE1320(nArg1) >= 8 ? 1 : 0 : sub_0000000140BE1320(nArg1) >= 10 ? 1 : 0);
}
