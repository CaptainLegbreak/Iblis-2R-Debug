// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141B660;
struct Object_14141B660
{
    char _unk0x00[0x70];
};

// 0x000000014141B660
void* sub_000000014141B660(Object_14141B660* pArg1, long long nArg2, Object_14141B660* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}
