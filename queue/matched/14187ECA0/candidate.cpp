// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14187ECA0;
struct Object_14187ECA0
{
    char _unk0x00[0x800];
    void** p800;                            // 0x800
    char _unk0x808[0x4];
    int n80C;                               // 0x80C
};

// 0x000000014187ECA0
void* sub_000000014187ECA0(Object_14187ECA0* pArg1)
{
    return &pArg1->p800[pArg1->n80C];
}
