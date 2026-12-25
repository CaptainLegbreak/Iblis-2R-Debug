// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145195AF0;
struct Object_145195AF0
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
    void* p18;                              // 0x18
};

bool sub_0000000145199DE0(void*);   // 0x0000000145199DE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145195AF0
int sub_0000000145195AF0(void* pArg1, Object_145195AF0* pArg2)
{
    void* pLocal1 = pArg2->p18;
    if (pArg2->n14 >> 31 & 1)
        return sub_0000000145199DE0(pLocal1) ? 0 : -1;
    return 0;
}
