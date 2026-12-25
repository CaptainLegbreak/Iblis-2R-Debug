// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14312C250;
struct Object_14312C250
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3A8];
    void* p3B8;                             // 0x3B8
};

void sub_000000014312C820(void*, void*);   // 0x000000014312C820
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014312C250
void sub_000000014312C250(Object_14312C250* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p08 = pArg4;
    pArg1->p3B8 = pArg5;
    sub_000000014312C820(pArg1, pArg2);
}
