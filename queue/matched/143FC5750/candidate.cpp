// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC5750;
struct Object_143FC5750
{
    char _unk0x00[0x148];
};

// 0x0000000143FC5750
void* sub_0000000143FC5750(Object_143FC5750* pArg1, Object_143FC5750* pArg2, Object_143FC5750* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}
