// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405EDC30;
struct Object_1405EDC30
{
    char _unk0x00[0x14];
};

// 0x00000001405EDC30
void* sub_00000001405EDC30(Object_1405EDC30* pArg1, long long nArg2, Object_1405EDC30* pArg3)
{
    for (; (unsigned long long)nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}
