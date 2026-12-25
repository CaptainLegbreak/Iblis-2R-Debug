// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415540E0;
struct Object_1415540E0
{
    char _unk0x00[0x1];
};

// 0x00000001415540E0
void* sub_00000001415540E0(short* pArg1, Object_1415540E0* pArg2, short* pArg3)
{
    for (; pArg2 > nullptr; --pArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}
