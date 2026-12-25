// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C7E60;
struct Object_1434C7E60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x00000001434C7E60
void sub_00000001434C7E60(Object_1434C7E60* pArg1)
{
    sub_0000000145343840(pArg1->p08);
    pArg1->p08 = nullptr;
}
