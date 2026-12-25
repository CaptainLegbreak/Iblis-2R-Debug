// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2230;
struct Object_140ABCF80;
struct Object_140AB2230
{
    char _unk0x00[0x150];
};

bool sub_0000000140AA8330(void*, void*);   // 0x0000000140AA8330
void* sub_0000000140ABCBB0(void*);   // 0x0000000140ABCBB0
void* sub_0000000140ABCF80(Object_140ABCF80**);   // 0x0000000140ABCF80

// 0x0000000140AB2230
void* sub_0000000140AB2230(void* pArg1, void* pArg2, Object_140AB2230* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8330(&pArg1, &pArg2); ++pArg3, sub_0000000140ABCF80((Object_140ABCF80**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2230*)sub_0000000140ABCBB0(&pArg1);
    }
    return pArg3;
}
