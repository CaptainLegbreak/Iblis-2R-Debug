// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABFC00;
struct Object_140ABFC00
{
    char _unk0x00[0x1FC];
};

void* sub_0000000140ABB590(void*, void*);   // 0x0000000140ABB590
void* sub_0000000140ABCA90(void*);   // 0x0000000140ABCA90
void* sub_0000000140ABCE50(void*);   // 0x0000000140ABCE50
void* sub_0000000140ABFC00(void*, Object_140ABFC00*, Object_140ABFC00*);   // 0x0000000140ABFC00

// 0x0000000140AB6A10
void* sub_0000000140AB6A10(void** pArg1, Object_140ABFC00* pArg2, Object_140ABFC00* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCE50(&pArg4), ++pArg2)
    {
        Object_140ABFC00 tLocal1;
        void* pLocal2 = sub_0000000140ABFC00(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB590(sub_0000000140ABCA90(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
