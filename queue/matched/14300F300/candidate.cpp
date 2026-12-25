// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
float sub_0000000142E703A0(float, float, float);   // 0x0000000142E703A0
float sub_0000000142EA7D60(float, float, float);   // 0x0000000142EA7D60
float sub_0000000142EA7DC0(float, float, float);   // 0x0000000142EA7DC0

// 0x000000014300F300
unsigned char sub_000000014300F300(float* pArg1, float fArg2, float fArg3, float fArg4, unsigned char nArg5)
{
    switch (Byte(nArg5))
    {
    case Byte(0):
        *pArg1 = sub_000000014057FE60(fArg2, fArg3, fArg4);
        break;
    case Byte(1):
        *pArg1 = sub_0000000142EA7D60(fArg2, fArg3, fArg4);
        break;
    case Byte(2):
        *pArg1 = sub_0000000142EA7DC0(fArg2, fArg3, fArg4);
        break;
    case Byte(3):
        *pArg1 = sub_0000000142E703A0(fArg2, fArg3, fArg4);
        break;
    default:
        return 0;
    }
    return 1;
}
