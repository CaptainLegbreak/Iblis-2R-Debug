// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D6B20;
struct Object_1418D6B20
{
    char _unk0x00[0x18];
    unsigned char* p18;                     // 0x18
};

bool sub_00000001418D2EA0(unsigned char);   // 0x00000001418D2EA0

// 0x00000001418D6B20
void* sub_00000001418D6B20(Object_1418D6B20* pArg1, unsigned char* pArg2)
{
    for (;;)
    {
        if (pArg2 == pArg1->p18)
            return nullptr;
        else if (sub_00000001418D2EA0(*pArg2))
            ++pArg2;
        else
            return pArg2;
    }
}
