// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140502790;
struct Object_140502790
{
    char _unk0x00[0x8];
};

// 0x0000000140502790
void* sub_0000000140502790(Object_140502790* pArg1, Object_140502790* pArg2, Object_140502790* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}
