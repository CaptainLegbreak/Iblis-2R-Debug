// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141008160;
struct Object_141008160
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_000000014100C0D0(void*, void*, void*, float, float, float, float, void*);   // 0x000000014100C0D0

// 0x0000000141008160
void sub_0000000141008160(Object_141008160* pArg1, void* pArg2, float fArg3, float fArg4, float fArg5, float fArg6, void* pArg7)
{
    sub_000000014100C0D0(pArg1->p18, nullptr, pArg2, fArg3, fArg4, fArg5, fArg6, pArg7);
}
