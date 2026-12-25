// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2850;
struct Object_140ABD190;
struct Object_140AB2850
{
    char _unk0x00[0x138];
};

bool sub_0000000140AA8750(void*, void*);   // 0x0000000140AA8750
void* sub_0000000140ABCD10(void*);   // 0x0000000140ABCD10
void* sub_0000000140ABD190(Object_140ABD190**);   // 0x0000000140ABD190

// 0x0000000140AB2850
void* sub_0000000140AB2850(void* pArg1, void* pArg2, Object_140AB2850* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8750(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD190((Object_140ABD190**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2850*)sub_0000000140ABCD10(&pArg1);
    }
    return pArg3;
}
