// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x00000001432EA1B0
int sub_00000001432EA1B0(unsigned char nArg1, unsigned char nArg2)
{
    switch (Byte(nArg1))
    {
    case Byte(131):
        return 56;
    case Byte(132):
        return 41;
    case Byte(133):
        return 46;
    case Byte(134):
        if (Byte(nArg2) == Byte(0))
            return 46;
        else if (Byte(nArg2) == Byte(1))
            return 47;
        break;
    case Byte(135):
        if (Byte(nArg2) == Byte(0))
        {
            return 21;
            break;
        }
        if (Byte(nArg2) == Byte(1))
            return 22;
    }
    return g_00000001481A0340[(unsigned long long)(unsigned int)nArg1];
}
