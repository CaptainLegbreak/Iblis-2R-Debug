// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435EC310;
struct Object_1435EC310_1;
struct Object_1435EC310_1
{
    char _unk0x00[0x100];
};
struct Object_1435EC310
{
    char _unk0x00[0x100];
};

bool sub_00000001435EB2B0(void*, void*);   // 0x00000001435EB2B0

// 0x00000001435EC310
unsigned char sub_00000001435EC310(Object_1435EC310* pArg1, Object_1435EC310_1* pArg2, long long nArg3)
{
    for (; (unsigned long long)nArg3-- > 0; ++pArg1, ++pArg2)
    {
        if (sub_00000001435EB2B0(pArg1, pArg2))
            return 1;
        if (sub_00000001435EB2B0(pArg2, pArg1))
            return 0;
    }
    return 0;
}
