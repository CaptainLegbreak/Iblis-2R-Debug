// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C01670;
struct Object_143C01670
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x18];
    void* p40;                              // 0x40
};

void* sub_0000000143BF93F0();   // 0x0000000143BF93F0
void* sub_0000000143C15760();   // 0x0000000143C15760
void* sub_0000000143C25C60();   // 0x0000000143C25C60

// 0x0000000143C01670
void sub_0000000143C01670(Object_143C01670* pArg1)
{
    pArg1->p18 = sub_0000000143C25C60();
    pArg1->p20 = sub_0000000143C15760();
    pArg1->p40 = sub_0000000143BF93F0();
}
