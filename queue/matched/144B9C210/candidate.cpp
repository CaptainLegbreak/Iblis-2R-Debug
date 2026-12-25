// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B9C210;
struct Object_144B9C210
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x20];
    void* p40;                              // 0x40
};

void* sub_0000000144B96B60();   // 0x0000000144B96B60
void* sub_0000000144B99080();   // 0x0000000144B99080

// 0x0000000144B9C210
void sub_0000000144B9C210(Object_144B9C210* pArg1)
{
    pArg1->p18 = sub_0000000144B96B60();
    pArg1->p40 = sub_0000000144B99080();
}
