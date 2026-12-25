// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143072990;
struct Object_143072990_1;
struct Object_143072990_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_143072990
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    Object_143072990_1 t04;                 // 0x04
    char _unk0x0C[0x8];
    Object_143072990_1 t14;                 // 0x14
};
#pragma pack(pop)

// 0x0000000143072990
void sub_0000000143072990(Object_143072990* pArg1, Object_143072990_1* pArg2)
{
    pArg1->t04 = *pArg2;
    pArg1->t14 = *pArg2;
    pArg1->n00 = 1;
}
