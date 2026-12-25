// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2B20;
struct Object_140ABD280;
struct Object_140AB2B20
{
    char _unk0x00[0x304];
};

bool sub_0000000140AA8930(void*, void*);   // 0x0000000140AA8930
void* sub_0000000140ABCDB0(void*);   // 0x0000000140ABCDB0
void* sub_0000000140ABD280(Object_140ABD280**);   // 0x0000000140ABD280

// 0x0000000140AB2B20
void* sub_0000000140AB2B20(void* pArg1, void* pArg2, Object_140AB2B20* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8930(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD280((Object_140ABD280**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2B20*)sub_0000000140ABCDB0(&pArg1);
    }
    return pArg3;
}
