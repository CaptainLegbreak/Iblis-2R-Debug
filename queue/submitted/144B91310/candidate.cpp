// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B91310;
struct Object_144B91310
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void sub_0000000144B8FB80(void*);   // 0x0000000144B8FB80

// 0x0000000144B91310
void sub_0000000144B91310(Object_144B91310* pArg1, void* pArg2)
{
    sub_0000000144B8FB80(pArg1);
    pArg1->p40 = pArg2;
}
