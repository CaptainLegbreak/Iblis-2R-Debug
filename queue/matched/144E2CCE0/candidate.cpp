// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E2CCE0;
struct Object_144E2CCE0
{
    char _unk0x00[0x3C];
    float f3C;                              // 0x3C
};

void sub_0000000144E2C840(void*);   // 0x0000000144E2C840

// 0x0000000144E2CCE0
void sub_0000000144E2CCE0(Object_144E2CCE0* pArg1, float fArg2)
{
    sub_0000000144E2C840(pArg1);
    pArg1->f3C = fArg2;
}
