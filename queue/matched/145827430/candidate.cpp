// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145827430;
struct Object_145827430
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x40];
    void* p60;                              // 0x60
};

void* sub_0000000143C15760();   // 0x0000000143C15760
void* sub_0000000143C25C60();   // 0x0000000143C25C60

// 0x0000000145827430
void sub_0000000145827430(Object_145827430* pArg1)
{
    pArg1->p18 = sub_0000000143C25C60();
    pArg1->p60 = sub_0000000143C15760();
}
