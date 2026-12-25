// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E2E0;
struct Object_142E6E2E0
{
    char _unk0x00[0x15C];
    float f15C;                             // 0x15C
    char _unk0x160[0x10];
    unsigned char n170;                     // 0x170
};

// 0x0000000142E6E2E0
void sub_0000000142E6E2E0(Object_142E6E2E0* pArg1, float fArg2)
{
    pArg1->f15C = fArg2;
    pArg1->n170 = 1;
}
