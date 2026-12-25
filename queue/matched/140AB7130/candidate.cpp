// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABFA20;
struct Object_140ABFA20
{
    char _unk0x00[0x138];
};

void* sub_0000000140ABB890(void*, void*);   // 0x0000000140ABB890
void* sub_0000000140ABCB10(void*);   // 0x0000000140ABCB10
void* sub_0000000140ABCED0(void*);   // 0x0000000140ABCED0
void* sub_0000000140ABFA20(void*, Object_140ABFA20*, Object_140ABFA20*);   // 0x0000000140ABFA20

// 0x0000000140AB7130
void* sub_0000000140AB7130(void** pArg1, Object_140ABFA20* pArg2, Object_140ABFA20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCED0(&pArg4), ++pArg2)
    {
        Object_140ABFA20 tLocal1;
        void* pLocal2 = sub_0000000140ABFA20(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB890(sub_0000000140ABCB10(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
