// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144D9F8C0;
struct Object_144D9F8C0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void* sub_0000000144B4E6A0();   // 0x0000000144B4E6A0

// 0x0000000144D9F8C0
void sub_0000000144D9F8C0(Object_144D9F8C0* pArg1)
{
    pArg1->p30 = sub_0000000144B4E6A0();
}
