// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7C860;
struct Object_142E7C860_1;
struct Object_142E7C860_1
{
    char _unk0x00[0x20];
};
struct Object_142E7C860
{
    char _unk0x00[0x20];
};

void* sub_0000000142E7FBC0(void*, void*);   // 0x0000000142E7FBC0

// 0x0000000142E7C860
void* sub_0000000142E7C860(Object_142E7C860_1* pArg1, Object_142E7C860_1* pArg2, Object_142E7C860* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_0000000142E7FBC0(pArg3, pArg1);
    }
    return pArg3;
}
