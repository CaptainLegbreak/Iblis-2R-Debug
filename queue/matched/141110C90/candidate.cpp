// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141110C90;
struct Object_141110C90_1;
struct Object_141110C90_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_141110C90
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_000000014111A9E0(void*, void*);   // 0x000000014111A9E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141110C90
bool sub_0000000141110C90(Object_141110C90* pArg1, Object_141110C90_1* pArg2)
{
    sub_000000014111A9E0(pArg1, pArg2);
    return pArg1->p18 < pArg2->p18;
}
