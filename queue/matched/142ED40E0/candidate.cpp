// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x0000000142ED40E0
float sub_0000000142ED40E0(unsigned char nArg1, unsigned char nArg2)
{
    float fLocal1 = 1.0f;
    if (nArg2)
    {
        switch (Byte(nArg1))
        {
        case Byte(0):
            fLocal1 = 1.0f;
            break;
        case Byte(1):
            fLocal1 = 1e+01f;
            break;
        case Byte(2):
            fLocal1 = 5.0f;
            break;
        case Byte(3):
            fLocal1 = 1.5f;
            break;
        case Byte(4):
            fLocal1 = 1.0f;
            break;
        default:
            fLocal1 = 1.0f;
        }
    }
    return fLocal1;
}
