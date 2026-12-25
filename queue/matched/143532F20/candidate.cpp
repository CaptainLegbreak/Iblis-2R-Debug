// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143532F20;
struct Object_143532F20_1;
struct Object_143532F20
{
    char _unk0x00[0x8];
};
struct Object_143532F20_1
{
    char _unk0x00[0x18];
    Object_143532F20 t18;                   // 0x18
};

// 0x0000000143532F20
void* sub_0000000143532F20(Object_143532F20_1* pArg1, Object_143532F20* pArg2)
{
    *pArg2 = pArg1->t18;
    return pArg2;
}
