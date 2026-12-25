// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CD87F0;
struct Object_144CD87F0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    void* p38;                              // 0x38
};

void* sub_0000000144BFB9E0();   // 0x0000000144BFB9E0

// 0x0000000144CD87F0
void sub_0000000144CD87F0(Object_144CD87F0* pArg1)
{
    pArg1->p18 = sub_0000000144BFB9E0();
    pArg1->p38 = sub_0000000144BFB9E0();
}
