// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373DE50;
struct Object_14373DE50
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void sub_000000014373D720(void*);   // 0x000000014373D720

// 0x000000014373DE50
void sub_000000014373DE50(Object_14373DE50* pArg1)
{
    sub_000000014373D720(pArg1);
    pArg1->p68 = nullptr;
}
