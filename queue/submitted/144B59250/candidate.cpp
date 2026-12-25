// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B59250;
struct Object_144B59250
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};

void* sub_0000000144B55FB0();   // 0x0000000144B55FB0

// 0x0000000144B59250
void sub_0000000144B59250(Object_144B59250* pArg1)
{
    pArg1->p78 = sub_0000000144B55FB0();
}
