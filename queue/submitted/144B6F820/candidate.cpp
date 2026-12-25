// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B6F820;
struct Object_144B6F820
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* sub_0000000144B6C7E0();   // 0x0000000144B6C7E0

// 0x0000000144B6F820
void sub_0000000144B6F820(Object_144B6F820* pArg1)
{
    pArg1->p60 = sub_0000000144B6C7E0();
}
