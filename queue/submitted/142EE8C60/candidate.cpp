// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern unsigned char g_000000014B022BE1;   // 0x000000014B022BE1

// 0x0000000142EE8C60
float sub_0000000142EE8C60(void* pArg1, unsigned char nArg2, float fArg3)
{
    float fLocal1 = fArg3;
    if (g_000000014B022BE1 && (Byte(nArg2) == Byte(1) || Byte(nArg2) == Byte(2)))
        fLocal1 *= 2.0f;
    return fLocal1;
}
