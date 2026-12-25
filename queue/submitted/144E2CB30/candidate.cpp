// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E2CB30;
struct Object_144E2CB30
{
    char _unk0x00[0x34];
    float f34;                              // 0x34
};

void sub_0000000144E2C700(void*);   // 0x0000000144E2C700

// 0x0000000144E2CB30
void sub_0000000144E2CB30(Object_144E2CB30* pArg1, float fArg2)
{
    sub_0000000144E2C700(pArg1);
    pArg1->f34 = fArg2;
}
