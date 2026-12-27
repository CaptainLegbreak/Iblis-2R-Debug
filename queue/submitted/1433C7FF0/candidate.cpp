// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern unsigned char g_00000001481AF230[];   // 0x00000001481AF230

// 0x00000001433C7FF0
bool pmAreCompatibleFormats(unsigned char x, unsigned char y)
{
    return Byte(g_00000001481AF230[(unsigned long long)(unsigned int)x]) == Byte(g_00000001481AF230[(unsigned long long)(unsigned int)y]);
}
