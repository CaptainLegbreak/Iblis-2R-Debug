// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140656E00;
struct Object_140656E00_1;
struct Object_140656E00_1
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};
struct Object_140656E00
{
    char _unk0x00[0x10];
    Object_140656E00_1* p10;                // 0x10
};

// 0x0000000140656E00
void* sub_0000000140656E00(Object_140656E00* pArg1)
{
    Object_140656E00* pLocal1 = pArg1;
    return &pLocal1->p10->n34;
}
