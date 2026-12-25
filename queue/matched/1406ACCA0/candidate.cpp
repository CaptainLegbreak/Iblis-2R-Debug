// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406ACCA0;
struct Object_1406ACCA0
{
    char _unk0x00[0x4];
};

// 0x00000001406ACCA0
void* sub_00000001406ACCA0(Object_1406ACCA0* pArg1, Object_1406ACCA0* pArg2, Object_1406ACCA0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}
