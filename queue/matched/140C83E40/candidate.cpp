// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C83E40;
struct Object_140C83E40
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x0000000140C83E40
void sub_0000000140C83E40(Object_140C83E40* pArg1, void** pArg2)
{
    Object_140C83E40* pLocal1 = pArg1;
    *pArg2 = pLocal1->p10;
}
