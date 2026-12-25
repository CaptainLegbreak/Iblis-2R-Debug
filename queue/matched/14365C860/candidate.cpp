// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365C860;
struct Object_14365C860
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_000000014365BD60(void*, void*);   // 0x000000014365BD60

// 0x000000014365C860
void sub_000000014365C860(Object_14365C860* pArg1)
{
    void* pLocal1 = pArg1->p10;
    sub_000000014365BD60(pLocal1, pArg1);
}
