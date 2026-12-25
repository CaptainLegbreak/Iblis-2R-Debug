// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E2CD20;
struct Object_144E2CD20
{
    char _unk0x00[0x48];
    float f48;                              // 0x48
};

void sub_0000000144E2C880(void*);   // 0x0000000144E2C880

// 0x0000000144E2CD20
void sub_0000000144E2CD20(Object_144E2CD20* pArg1, float fArg2)
{
    sub_0000000144E2C880(pArg1);
    pArg1->f48 = fArg2;
}
