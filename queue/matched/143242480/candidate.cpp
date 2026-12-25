// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143242480;
struct Object_143242480_1;
struct Object_143242480_1
{
    char _unk0x00[0x224];
    int n224;                               // 0x224
};
struct Object_143242480
{
    char _unk0x00[0x328];
    Object_143242480_1* p328;               // 0x328
};

// 0x0000000143242480
int sub_0000000143242480(Object_143242480* pArg1)
{
    do
    {
    } while (0 != 0);
    return pArg1->p328->n224 << 16;
}
