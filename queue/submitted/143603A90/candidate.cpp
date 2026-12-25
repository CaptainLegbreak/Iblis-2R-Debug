// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143603A90;
struct Object_143603A90
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_000000014360E5F0(void*);   // 0x000000014360E5F0

// 0x0000000143603A90
void sub_0000000143603A90(Object_143603A90* pArg1)
{
    if (pArg1->p30)
        sub_000000014360E5F0(pArg1->p30);
}
