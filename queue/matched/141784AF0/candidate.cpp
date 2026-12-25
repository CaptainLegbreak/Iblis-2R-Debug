// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141784AF0;
struct Object_141784AF0
{
    char _unk0x00[0x90];
};

void* sub_0000000141703810(void*, void*);   // 0x0000000141703810
void* sub_000000014170F1E0(void*, void*);   // 0x000000014170F1E0
void* sub_00000001417638F0(void*, void*, void*);   // 0x00000001417638F0

// 0x0000000141784AF0
void* sub_0000000141784AF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141784AF0 tLocal1;
    sub_000000014170F1E0(pArg2, sub_00000001417638F0(&tLocal1, (void*)sub_0000000141703810, pArg3));
    return pArg2;
}
