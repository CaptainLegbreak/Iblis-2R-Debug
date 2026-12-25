// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337FC50;
struct Object_14337FC50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};

void sub_000000014336D660(void*, void*);   // 0x000000014336D660

// 0x000000014337FC50
void sub_000000014337FC50(Object_14337FC50* pArg1)
{
    sub_000000014336D660(pArg1->p28, pArg1->p08);
}
