// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABDAC0;
struct Object_140ABDAC0
{
    char _unk0x00[0x128];
};

void* sub_0000000140ABB830(void*, void*);   // 0x0000000140ABB830
void* sub_0000000140ABCB00(void*);   // 0x0000000140ABCB00
void* sub_0000000140ABCEC0(void*);   // 0x0000000140ABCEC0
void* sub_0000000140ABDAC0(void*, Object_140ABDAC0*, Object_140ABDAC0*);   // 0x0000000140ABDAC0

// 0x0000000140AB7020
void* sub_0000000140AB7020(void** pArg1, Object_140ABDAC0* pArg2, Object_140ABDAC0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCEC0(&pArg4), ++pArg2)
    {
        Object_140ABDAC0 tLocal1;
        void* pLocal2 = sub_0000000140ABDAC0(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB830(sub_0000000140ABCB00(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
