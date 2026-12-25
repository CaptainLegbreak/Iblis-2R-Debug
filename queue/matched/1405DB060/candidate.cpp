// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DB060;
struct Object_1405DB060
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x4];
};

// 0x00000001405DB060
float sub_00000001405DB060(void* pArg1, Object_1405DB060* pArg2, int nArg3)
{
    return (float)pArg2[nArg3].n0C;
}
