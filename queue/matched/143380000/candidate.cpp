// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143380000;
struct Object_143380000_1;
struct Object_143380000_1
{
    char _unk0x00[0x10];
};
struct Object_143380000
{
    char _unk0x00[0x8];
    Object_143380000_1 t08;                 // 0x08
};

// 0x0000000143380000
void* sub_0000000143380000(Object_143380000* pArg1, Object_143380000_1* pArg2)
{
    pArg1->t08 = *pArg2;
    return pArg1;
}
