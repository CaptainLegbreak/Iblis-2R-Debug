// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140504140;
struct Object_140504140_1;
struct Object_140504140_1
{
    char _unk0x00[0x20];
};
struct Object_140504140
{
    char _unk0x00[0x20];
};

void sub_0000000140503FB0(void*, void*);   // 0x0000000140503FB0

// 0x0000000140504140
void* sub_0000000140504140(Object_140504140* pArg1, Object_140504140* pArg2, Object_140504140_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_0000000140503FB0(pArg1, pArg3);
    }
    return pArg3;
}
