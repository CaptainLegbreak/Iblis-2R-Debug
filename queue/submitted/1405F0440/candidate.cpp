// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F0440;
struct Object_1405F0440_1;
struct Object_1405F0440_1
{
    char _unk0x00[0x10];
};
struct Object_1405F0440
{
    char _unk0x00[0x10];
    Object_1405F0440_1 t10;                 // 0x10
};

// 0x00000001405F0440
void* sub_00000001405F0440(Object_1405F0440* pArg1, Object_1405F0440_1* pArg2)
{
    pArg1->t10 = *pArg2;
    return pArg1;
}
