// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354D850;
struct Object_14354D850
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

bool sub_000000014354C4F0();   // 0x000000014354C4F0
void sub_0000000143795580(void*);   // 0x0000000143795580

// 0x000000014354D850
void sub_000000014354D850(Object_14354D850** pArg1)
{
    if (!sub_000000014354C4F0())
        sub_0000000143795580(&(*pArg1)->nE0);
}
