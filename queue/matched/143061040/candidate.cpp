// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143061040;
struct Object_143061040_1;
struct Object_143061040_1
{
    char _unk0x00[0x4];
};
struct Object_143061040
{
    char _unk0x00[0x110];
    Object_143061040_1 t110;                // 0x110
};

// 0x0000000143061040
void* sub_0000000143061040(Object_143061040* pArg1, Object_143061040_1* pArg2)
{
    pArg1->t110 = *pArg2;
    return pArg1;
}
