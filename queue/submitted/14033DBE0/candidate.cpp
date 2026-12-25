// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033DBE0;
struct Object_14033DBE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140339CF0(void*, void*);   // 0x0000000140339CF0

// 0x000000014033DBE0
void* sub_000000014033DBE0(Object_14033DBE0* pArg1, void* pArg2)
{
    sub_0000000140339CF0(pArg2, pArg1->p08);
    return pArg2;
}
