// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E40BB0;
struct Object_144E40BB0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void* sub_0000000144E2F510();   // 0x0000000144E2F510
void* sub_0000000144E3EDB0();   // 0x0000000144E3EDB0
void* sub_0000000144E43DD0();   // 0x0000000144E43DD0

// 0x0000000144E40BB0
void sub_0000000144E40BB0(Object_144E40BB0* pArg1)
{
    pArg1->p18 = sub_0000000144E2F510();
    pArg1->p20 = sub_0000000144E43DD0();
    pArg1->p30 = sub_0000000144E3EDB0();
}
