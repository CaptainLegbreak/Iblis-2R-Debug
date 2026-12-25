// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern unsigned char g_00000001481AF230[];   // 0x00000001481AF230

// 0x00000001433C7FF0
bool sub_00000001433C7FF0(unsigned char nArg1, unsigned char nArg2)
{
    return Byte(g_00000001481AF230[(unsigned long long)(unsigned int)nArg1]) == Byte(g_00000001481AF230[(unsigned long long)(unsigned int)nArg2]);
}
