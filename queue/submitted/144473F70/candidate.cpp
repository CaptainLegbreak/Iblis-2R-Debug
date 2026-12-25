// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144473F70;
struct Object_144473F70
{
    char _unk0x00[0xB2090];
    double dB2090;                          // 0xB2090
};

void sub_00000001444CF9D0(void*);   // 0x00000001444CF9D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144473F70
void sub_0000000144473F70(Object_144473F70* pArg1, double dArg2)
{
    pArg1->dB2090 = 0.1 > dArg2 ? 30.0 : dArg2;
    sub_00000001444CF9D0(pArg1);
}
