// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB23E0;
struct Object_140ABD010;
struct Object_140AB23E0
{
    char _unk0x00[0x78];
};

bool sub_0000000140AA8450(void*, void*);   // 0x0000000140AA8450
void* sub_0000000140ABCC10(void*);   // 0x0000000140ABCC10
void* sub_0000000140ABD010(Object_140ABD010**);   // 0x0000000140ABD010

// 0x0000000140AB23E0
void* sub_0000000140AB23E0(void* pArg1, void* pArg2, Object_140AB23E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8450(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD010((Object_140ABD010**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB23E0*)sub_0000000140ABCC10(&pArg1);
    }
    return pArg3;
}
