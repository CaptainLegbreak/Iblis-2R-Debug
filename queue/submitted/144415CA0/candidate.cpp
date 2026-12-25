// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144415CA0;
struct Object_144415CA0_1;
struct Object_144415CA0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_144415CA0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_00000001444129E0(void*, int);   // 0x00000001444129E0

// 0x0000000144415CA0
void sub_0000000144415CA0(Object_144415CA0* pArg1, Object_144415CA0_1* pArg2)
{
    sub_00000001444129E0(pArg1, 2);
    sub_00000001444129E0(&pArg1->n80, 2);
    sub_00000001444129E0(pArg2, 2);
    sub_00000001444129E0(&pArg2->n80, 2);
}
