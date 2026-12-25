// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

void* sub_00000001432E2C80(void*);   // 0x00000001432E2C80
void* sub_00000001432FA630(void*);   // 0x00000001432FA630
void* sub_0000000143365D20(void*);   // 0x0000000143365D20

// 0x00000001432C8DB0
void* sub_00000001432C8DB0(unsigned char nArg1, void* pArg2)
{
    switch (Byte(nArg1))
    {
    case Byte(0):
    default:
        sub_00000001432E2C80(pArg2);
        break;
    case Byte(2):
        sub_00000001432FA630(pArg2);
        break;
    case Byte(3):
        return sub_0000000143365D20(pArg2);
    }
}
