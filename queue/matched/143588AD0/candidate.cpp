// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern char g_000000014821F601[];   // 0x000000014821F601

// 0x0000000143588AD0
void* sub_0000000143588AD0(unsigned char nArg1)
{
    switch (Byte(nArg1))
    {
    case Byte(0):
    case Byte(1):
        return (void*)"data/";
    case Byte(2):
    case Byte(3):
        return (void*)"patch/";
    case Byte(4):
        return (void*)"config/";
    }
    return g_000000014821F601;
}
