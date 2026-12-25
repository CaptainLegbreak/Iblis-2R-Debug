// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14153DA20)();
struct Object_14153DA20;
struct Object_14153DA20
{
    char _unk0x00[0x58];
    Fn_14153DA20 p58;                       // 0x58
};

void* sub_0000000141092A40(void*, void*);   // 0x0000000141092A40

// 0x000000014153DA20
void* sub_000000014153DA20(Object_14153DA20** pArg1, void* pArg2)
{
    sub_0000000141092A40(pArg2, (*pArg1)->p58());
    return pArg2;
}
