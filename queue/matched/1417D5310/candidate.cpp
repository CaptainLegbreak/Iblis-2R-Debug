// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D5310;
struct Object_1417D5310_1;
struct Object_1417D5310_1
{
    char _unk0x00[0x150];
    Object_1417D5310* p150;                 // 0x150
};
struct Object_1417D5310
{
    char _unk0x00[0x40];
};

// 0x00000001417D5310
void* sub_00000001417D5310(Object_1417D5310_1* pArg1, int nArg2)
{
    return &pArg1->p150[nArg2];
}
