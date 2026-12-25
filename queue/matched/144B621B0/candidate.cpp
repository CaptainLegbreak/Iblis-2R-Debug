// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B621B0;
struct Object_144B621B0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    void* p30;                              // 0x30
};

void* sub_0000000144B62D20();   // 0x0000000144B62D20
void* sub_0000000144B6AEC0();   // 0x0000000144B6AEC0

// 0x0000000144B621B0
void sub_0000000144B621B0(Object_144B621B0* pArg1)
{
    pArg1->p18 = sub_0000000144B62D20();
    pArg1->p30 = sub_0000000144B6AEC0();
}
