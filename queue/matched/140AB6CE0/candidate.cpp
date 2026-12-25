// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABF090;
struct Object_140ABF090
{
    char _unk0x00[0x10E];
};

void* sub_0000000140ABB6B0(void*, void*);   // 0x0000000140ABB6B0
void* sub_0000000140ABCAC0(void*);   // 0x0000000140ABCAC0
void* sub_0000000140ABCE80(void*);   // 0x0000000140ABCE80
void* sub_0000000140ABF090(void*, Object_140ABF090*, Object_140ABF090*);   // 0x0000000140ABF090

// 0x0000000140AB6CE0
void* sub_0000000140AB6CE0(void** pArg1, Object_140ABF090* pArg2, Object_140ABF090* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCE80(&pArg4), ++pArg2)
    {
        Object_140ABF090 tLocal1;
        void* pLocal2 = sub_0000000140ABF090(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB6B0(sub_0000000140ABCAC0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
