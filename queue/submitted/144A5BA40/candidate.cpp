// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5BA40;
struct Object_144A5BA40
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_0000000144A59F80(void*);   // 0x0000000144A59F80

// 0x0000000144A5BA40
void sub_0000000144A5BA40(void* pArg1, Object_144A5BA40* pArg2)
{
    sub_0000000144A59F80(pArg2->p30);
}
