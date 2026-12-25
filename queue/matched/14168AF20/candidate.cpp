// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168AF20;
struct Object_14168AF20
{
    char _unk0x00[0x10];
};

// 0x000000014168AF20
void* sub_000000014168AF20(Object_14168AF20* pArg1, long long nArg2, Object_14168AF20* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}
