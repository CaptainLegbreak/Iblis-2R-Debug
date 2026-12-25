// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DAC10;
struct Object_1405DAC10
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};

// 0x00000001405DAC10
float sub_00000001405DAC10(void* pArg1, Object_1405DAC10* pArg2, int nArg3)
{
    return (float)pArg2[nArg3].n10;
}
