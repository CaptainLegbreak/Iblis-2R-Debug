// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

void sub_0000000140748C70(void*, unsigned char);   // 0x0000000140748C70
void* sub_000000014074AEB0(int);   // 0x000000014074AEB0

// 0x00000001407466C0
void sub_00000001407466C0(unsigned char nArg1)
{
    void* pLocal1 = sub_000000014074AEB0(24);
    if (pLocal1)
    {
        unsigned char nLocal2 = 5;
        switch (Byte(nArg1))
        {
        case Byte(1):
            nLocal2 = 2;
            break;
        case Byte(2):
            nLocal2 = 3;
            break;
        case Byte(3):
            nLocal2 = 4;
        }
        if (nLocal2 < 5)
            sub_0000000140748C70(pLocal1, nLocal2);
    }
}
