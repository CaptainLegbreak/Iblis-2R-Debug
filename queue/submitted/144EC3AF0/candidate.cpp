// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EC3AF0;
struct Object_144EC3AF0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
};

void* sub_0000000144EC0190();   // 0x0000000144EC0190
void* sub_0000000144EC0EC0();   // 0x0000000144EC0EC0
void* sub_0000000144EC18D0();   // 0x0000000144EC18D0

// 0x0000000144EC3AF0
void sub_0000000144EC3AF0(Object_144EC3AF0* pArg1)
{
    pArg1->p30 = sub_0000000144EC0190();
    pArg1->p38 = sub_0000000144EC0EC0();
    pArg1->p48 = sub_0000000144EC18D0();
}
