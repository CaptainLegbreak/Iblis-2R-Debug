// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

bool sub_0000000144F0F710(void*);   // 0x0000000144F0F710
bool sub_0000000144F0F810(void*);   // 0x0000000144F0F810

// 0x0000000144F0F9D0
unsigned char sub_0000000144F0F9D0(void* pArg1)
{
    if (!sub_0000000144F0F710(pArg1))
        return 0;
    switch (Byte(sub_0000000144F0F810(pArg1)))
    {
    case Byte(0):
    case Byte(1):
    case Byte(2):
        return 0;
    }
    return 1;
}
