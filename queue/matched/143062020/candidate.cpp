// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143062020;
struct Object_143062020_1;
struct Object_143062020_1
{
    char _unk0x00[0xB];
};
struct Object_143062020
{
    char _unk0x00[0x114];
    Object_143062020_1 t114;                // 0x114
};

// 0x0000000143062020
void* sub_0000000143062020(Object_143062020* pArg1, Object_143062020_1* pArg2)
{
    pArg1->t114 = *pArg2;
    return pArg1;
}
