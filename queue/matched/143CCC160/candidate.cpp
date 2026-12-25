// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

// 0x0000000143CCC160
void* sub_0000000143CCC160(unsigned char nArg1, unsigned char nArg2)
{
    switch (Byte(nArg1))
    {
    case Byte(1):
        return nArg2 ? (void*)"standardhardcore" : (void*)"standard";
    case Byte(2):
        return nArg2 ? (void*)"expansionhardcore" : (void*)"expansion";
    case Byte(3):
        return nArg2 ? (void*)"modernhardcore" : (void*)"modern";
    }
    return nArg2 ? (void*)"standardhardcore" : (void*)"standard";
}
