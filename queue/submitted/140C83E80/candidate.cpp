// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C83E80;
struct Object_140C83E80
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

// 0x0000000140C83E80
void sub_0000000140C83E80(Object_140C83E80* pArg1, void** pArg2)
{
    Object_140C83E80* pLocal1 = pArg1;
    *pArg2 = pLocal1->p18;
}
