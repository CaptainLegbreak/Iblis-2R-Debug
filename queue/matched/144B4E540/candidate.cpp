// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B4E540;
struct Object_144B4E540
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000144B4C6E0();   // 0x0000000144B4C6E0

// 0x0000000144B4E540
void sub_0000000144B4E540(Object_144B4E540* pArg1)
{
    pArg1->p20 = sub_0000000144B4C6E0();
}
