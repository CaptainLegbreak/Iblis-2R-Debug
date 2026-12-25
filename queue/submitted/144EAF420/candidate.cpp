// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EAF420;
struct Object_144EAF420
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
};

void* sub_0000000144B4C6E0();   // 0x0000000144B4C6E0
void* sub_0000000144B62D20();   // 0x0000000144B62D20
void* sub_0000000144B6AEC0();   // 0x0000000144B6AEC0

// 0x0000000144EAF420
void sub_0000000144EAF420(Object_144EAF420* pArg1)
{
    pArg1->p18 = sub_0000000144B4C6E0();
    pArg1->p38 = sub_0000000144B62D20();
    pArg1->p48 = sub_0000000144B6AEC0();
}
