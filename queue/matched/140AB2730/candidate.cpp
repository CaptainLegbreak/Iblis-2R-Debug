// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2730;
struct Object_140ABD130;
struct Object_140AB2730
{
    char _unk0x00[0x6];
};

bool sub_0000000140AA8690(void*, void*);   // 0x0000000140AA8690
void* sub_0000000140ABCCD0(void*);   // 0x0000000140ABCCD0
void* sub_0000000140ABD130(Object_140ABD130**);   // 0x0000000140ABD130

// 0x0000000140AB2730
void* sub_0000000140AB2730(void* pArg1, void* pArg2, Object_140AB2730* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8690(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD130((Object_140ABD130**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2730*)sub_0000000140ABCCD0(&pArg1);
    }
    return pArg3;
}
