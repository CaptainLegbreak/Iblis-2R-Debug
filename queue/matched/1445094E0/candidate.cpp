// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x00000001445094E0
int sub_00000001445094E0(unsigned char nArg1)
{
    if (nArg1 >= 10)
        return nArg1 - 10;
    else
    {
        switch (Byte(nArg1))
        {
        case Byte(0):
            return 0;
        case Byte(1):
            return 1;
        case Byte(2):
            return 2;
        case Byte(9):
            return 3;
        }
        return -1;
    }
}
