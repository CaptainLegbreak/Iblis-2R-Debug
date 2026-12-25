// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

bool sub_0000000144F0F810(void*);   // 0x0000000144F0F810
void* sub_0000000144F101C0(void*);   // 0x0000000144F101C0

// 0x0000000144F101E0
unsigned char sub_0000000144F101E0(void* pArg1)
{
    if (!sub_0000000144F101C0(pArg1))
    {
        switch (Byte(sub_0000000144F0F810(pArg1)))
        {
        case Byte(0):
            return 0;
        case Byte(1):
            return 0;
        case Byte(2):
            return 1;
        }
        return 0;
    }
    else
    {
        switch (Byte(sub_0000000144F0F810(pArg1)))
        {
        case Byte(0):
            return 1;
        }
        return 0;
    }
}
