// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0C280;
struct Object_142F0C280
{
    char _unk0x00[0x28];
};

void sub_0000000142F08C90(void*, void*);   // 0x0000000142F08C90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F0C280
void* sub_0000000142F0C280(void* pArg1, Object_142F0C280* pArg2, Object_142F0C280* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_0000000142F08C90(&nArg4, pArg2);
    }
    return pArg1;
}
