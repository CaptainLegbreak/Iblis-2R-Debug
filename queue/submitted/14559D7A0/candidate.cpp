// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14559D7A0;
struct Object_14559D7A0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void* sub_000000014559C300();   // 0x000000014559C300

// 0x000000014559D7A0
void sub_000000014559D7A0(Object_14559D7A0* pArg1)
{
    pArg1->p48 = sub_000000014559C300();
}
