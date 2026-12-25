// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x0000000143714370
void sub_0000000143714370(unsigned char* pArg1)
{
    unsigned char* pLocal1 = pArg1;
    unsigned char* pLocal2 = pArg1;
    for (;;)
    {
        unsigned char nLocal3 = *pLocal1;
        ++pLocal1;
        unsigned char nLocal4 = nLocal3;
        switch (Byte(nLocal4))
        {
        case Byte(0):
            *pLocal2 = 0;
            return;
        default:
            *pLocal2 = nLocal4;
            ++pLocal2;
            break;
        case Byte(92):
            *pLocal2 = 47;
            ++pLocal2;
        }
    }
}
