// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E190;
struct Object_142E6E190
{
    char _unk0x00[0x13C];
    float f13C;                             // 0x13C
    char _unk0x140[0x30];
    unsigned char n170;                     // 0x170
};

// 0x0000000142E6E190
void sub_0000000142E6E190(Object_142E6E190* pArg1, float fArg2)
{
    pArg1->f13C = fArg2;
    pArg1->n170 = 1;
}
