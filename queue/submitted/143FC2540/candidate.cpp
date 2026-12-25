// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC2540;
struct Object_143FC2540
{
    char _unk0x00[0x144];
};

// 0x0000000143FC2540
void* sub_0000000143FC2540(Object_143FC2540* pArg1, long long nArg2, Object_143FC2540* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}
