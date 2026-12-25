// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140940380;
struct Object_140940380
{
    char _unk0x00[0x2];
};

// 0x0000000140940380
void* sub_0000000140940380(Object_140940380* pArg1, Object_140940380* pArg2, Object_140940380* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}
