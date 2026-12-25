// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC1680;
struct Object_140BC1680_1;
struct Object_140BC1680_1
{
    char _unk0x00[0x8];
};
struct Object_140BC1680
{
    char _unk0x00[0x10];
    Object_140BC1680_1 t10;                 // 0x10
};

// 0x0000000140BC1680
void* sub_0000000140BC1680(Object_140BC1680* pArg1, Object_140BC1680_1* pArg2)
{
    pArg1->t10 = *pArg2;
    return pArg1;
}
