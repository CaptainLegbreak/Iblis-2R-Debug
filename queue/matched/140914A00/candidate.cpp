// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140914A00;
struct Object_140914A00
{
    char _unk0x00[0x24];
    float f24;                              // 0x24
};

// 0x0000000140914A00
int sub_0000000140914A00(Object_140914A00* pArg1)
{
    if (!pArg1)
        return 0;
    Object_140914A00* pLocal1 = pArg1;
    return (int)pLocal1->f24;
}
