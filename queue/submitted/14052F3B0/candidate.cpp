// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052F3B0;
struct Object_14052F3B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_000000014052EC40(void*, void*);   // 0x000000014052EC40

// 0x000000014052F3B0
void* sub_000000014052F3B0(Object_14052F3B0* pArg1, void* pArg2)
{
    sub_000000014052EC40(pArg1, nullptr);
    pArg1->p08 = nullptr;
    return pArg1;
}
