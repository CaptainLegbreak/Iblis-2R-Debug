// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337F670;
struct Object_14337F670
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};

void sub_000000014336D5C0(void*, void*);   // 0x000000014336D5C0

// 0x000000014337F670
void sub_000000014337F670(Object_14337F670* pArg1)
{
    sub_000000014336D5C0(pArg1->p18, pArg1->p08);
    pArg1->p08 = nullptr;
}
