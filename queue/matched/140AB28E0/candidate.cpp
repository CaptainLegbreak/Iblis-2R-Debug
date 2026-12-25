// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB28E0;
struct Object_140ABD1C0;
struct Object_140AB28E0
{
    char _unk0x00[0x94];
};

bool sub_0000000140AA87B0(void*, void*);   // 0x0000000140AA87B0
void* sub_0000000140ABCD30(void*);   // 0x0000000140ABCD30
void* sub_0000000140ABD1C0(Object_140ABD1C0**);   // 0x0000000140ABD1C0

// 0x0000000140AB28E0
void* sub_0000000140AB28E0(void* pArg1, void* pArg2, Object_140AB28E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA87B0(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD1C0((Object_140ABD1C0**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB28E0*)sub_0000000140ABCD30(&pArg1);
    }
    return pArg3;
}
