// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C90050;
struct Object_140C90050
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};

bool sub_0000000140C905A0(void*);   // 0x0000000140C905A0

// 0x0000000140C90050
bool sub_0000000140C90050(Object_140C90050* pArg1)
{
    return pArg1->n120 != 0 && sub_0000000140C905A0(pArg1);
}
