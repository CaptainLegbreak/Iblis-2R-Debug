// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407447A0;
struct Object_1407447A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x16D];
    unsigned char n1F6;                     // 0x1F6
    unsigned char n1F7;                     // 0x1F7
    char _unk0x1F8[0x8];
    unsigned char n200;                     // 0x200
};

// 0x00000001407447A0
void* sub_00000001407447A0(Object_1407447A0* pArg1)
{
    return pArg1->n1F6 && pArg1->n1F7 ? &pArg1->n200 : &pArg1->n88;
}
