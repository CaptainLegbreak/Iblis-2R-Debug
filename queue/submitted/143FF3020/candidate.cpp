// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FF3020;
struct Object_143FF3020
{
    char _unk0x00[0x2A2];
    unsigned char n2A2;                     // 0x2A2
};

// 0x0000000143FF3020
void sub_0000000143FF3020(Object_143FF3020* pArg1, unsigned char* pArg2, void* pArg3)
{
    if (pArg3 == (void*)-1)
        return;
    switch (Byte(*pArg2))
    {
    case Byte(175):
        pArg1->n2A2 = 1;
        break;
    case Byte(176):
        pArg1->n2A2 = 0;
    }
}
