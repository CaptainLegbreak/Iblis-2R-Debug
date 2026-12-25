// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

void* sub_00000001416F3BE0(int, int, unsigned char);   // 0x00000001416F3BE0

// 0x00000001416F45F0
void* sub_00000001416F45F0(int nArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1;
    if (Byte(nArg4) != Byte(1))
    {
        if (nArg2 < 5)
            nLocal1 = 0;
        else if (nArg2 < 10)
            nLocal1 = 1;
        else if (nArg2 < 15)
            nLocal1 = 2;
        else
            nLocal1 = 3;
    }
    else if (nArg2 < 4)
        nLocal1 = 0;
    else if (nArg2 < 8)
        nLocal1 = 1;
    else if (nArg2 < 12)
        nLocal1 = 2;
    else
        nLocal1 = 3;
    if (nArg3 != 0 && nLocal1 != 0)
        nLocal1 += 3;
    return sub_00000001416F3BE0(nArg1, nLocal1, nArg4);
}
