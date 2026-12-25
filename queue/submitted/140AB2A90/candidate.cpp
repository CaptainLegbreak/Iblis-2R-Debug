// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2A90;
struct Object_140ABD250;
struct Object_140AB2A90
{
    char _unk0x00[0x4C];
};

bool sub_0000000140AA88D0(void*, void*);   // 0x0000000140AA88D0
void* sub_0000000140ABCD90(void*);   // 0x0000000140ABCD90
void* sub_0000000140ABD250(Object_140ABD250**);   // 0x0000000140ABD250

// 0x0000000140AB2A90
void* sub_0000000140AB2A90(void* pArg1, void* pArg2, Object_140AB2A90* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA88D0(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD250((Object_140ABD250**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2A90*)sub_0000000140ABCD90(&pArg1);
    }
    return pArg3;
}
