// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14195B3C0;
struct Object_14195B3C0
{
    char _unk0x00[0xE0];
};

void sub_000000014195C3B0(void*, void*, void*, void*, void*, void*);   // 0x000000014195C3B0
void* sub_0000000141962170(void*);   // 0x0000000141962170
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014195B3C0
void sub_000000014195B3C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_14195B3C0 tLocal1;
    sub_0000000141962170(&tLocal1);
    sub_000000014195C3B0(&tLocal1, pArg1, pArg2, pArg3, pArg4, pArg5);
}
