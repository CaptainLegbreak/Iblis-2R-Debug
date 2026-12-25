// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090BDD0;
struct Object_14090BDD0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int sub_0000000140A2A5E0(void*);   // 0x0000000140A2A5E0

// 0x000000014090BDD0
int sub_000000014090BDD0(Object_14090BDD0* pArg1)
{
    Object_14090BDD0* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return sub_0000000140A2A5E0(pLocal1->p18);
}
