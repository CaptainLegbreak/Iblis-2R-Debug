// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABD6C0;
struct Object_140ABD6C0
{
    char _unk0x00[0x4C];
};

void* sub_0000000140ABBA10(void*, void*);   // 0x0000000140ABBA10
void* sub_0000000140ABCB50(void*);   // 0x0000000140ABCB50
void* sub_0000000140ABCF10(void*);   // 0x0000000140ABCF10
void* sub_0000000140ABD6C0(void*, Object_140ABD6C0*, Object_140ABD6C0*);   // 0x0000000140ABD6C0

// 0x0000000140AB74F0
void* sub_0000000140AB74F0(void** pArg1, Object_140ABD6C0* pArg2, Object_140ABD6C0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCF10(&pArg4), ++pArg2)
    {
        Object_140ABD6C0 tLocal1;
        void* pLocal2 = sub_0000000140ABD6C0(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABBA10(sub_0000000140ABCB50(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
