// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2CD0;
struct Object_140ABD310;
struct Object_140AB2CD0
{
    char _unk0x00[0x3C];
};

bool sub_0000000140AA8A50(void*, void*);   // 0x0000000140AA8A50
void* sub_0000000140ABCE10(void*);   // 0x0000000140ABCE10
void* sub_0000000140ABD310(Object_140ABD310**);   // 0x0000000140ABD310

// 0x0000000140AB2CD0
void* sub_0000000140AB2CD0(void* pArg1, void* pArg2, Object_140AB2CD0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8A50(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD310((Object_140ABD310**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2CD0*)sub_0000000140ABCE10(&pArg1);
    }
    return pArg3;
}
