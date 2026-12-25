// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2350;
struct Object_140ABCFE0;
struct Object_140AB2350
{
    char _unk0x00[0x1FC];
};

bool sub_0000000140AA83F0(void*, void*);   // 0x0000000140AA83F0
void* sub_0000000140ABCBF0(void*);   // 0x0000000140ABCBF0
void* sub_0000000140ABCFE0(Object_140ABCFE0**);   // 0x0000000140ABCFE0

// 0x0000000140AB2350
void* sub_0000000140AB2350(void* pArg1, void* pArg2, Object_140AB2350* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA83F0(&pArg1, &pArg2); ++pArg3, sub_0000000140ABCFE0((Object_140ABCFE0**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2350*)sub_0000000140ABCBF0(&pArg1);
    }
    return pArg3;
}
