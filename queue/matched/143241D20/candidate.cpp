// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143241D20;
struct Object_143241D20_1;
struct Object_143241D20_1
{
    char _unk0x00[0x1118];
    unsigned char n1118;                    // 0x1118
};
struct Object_143241D20
{
    char _unk0x00[0x320];
    Object_143241D20_1* p320;               // 0x320
};

// 0x0000000143241D20
void* sub_0000000143241D20(Object_143241D20* pArg1)
{
    do
    {
    } while (0 != 0);
    return &pArg1->p320->n1118;
}
