// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABFB80;
struct Object_140ABFB80
{
    char _unk0x00[0x78];
};

void* sub_0000000140ABB5F0(void*, void*);   // 0x0000000140ABB5F0
void* sub_0000000140ABCAA0(void*);   // 0x0000000140ABCAA0
void* sub_0000000140ABCE60(void*);   // 0x0000000140ABCE60
void* sub_0000000140ABFB80(void*, Object_140ABFB80*, Object_140ABFB80*);   // 0x0000000140ABFB80

// 0x0000000140AB6B20
void* sub_0000000140AB6B20(void** pArg1, Object_140ABFB80* pArg2, Object_140ABFB80* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCE60(&pArg4), ++pArg2)
    {
        Object_140ABFB80 tLocal1;
        void* pLocal2 = sub_0000000140ABFB80(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB5F0(sub_0000000140ABCAA0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
