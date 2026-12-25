// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0C210;
struct Object_142F0C210
{
    char _unk0x00[0x20];
};

void sub_0000000142F08C50(void*, void*);   // 0x0000000142F08C50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F0C210
void* sub_0000000142F0C210(void* pArg1, Object_142F0C210* pArg2, Object_142F0C210* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_0000000142F08C50(&nArg4, pArg2);
    }
    return pArg1;
}
