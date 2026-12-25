// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABD9F0;
struct Object_140ABD9F0
{
    char _unk0x00[0x150];
};

void* sub_0000000140ABB4D0(void*, void*);   // 0x0000000140ABB4D0
void* sub_0000000140ABCA70(void*);   // 0x0000000140ABCA70
void* sub_0000000140ABCE30(void*);   // 0x0000000140ABCE30
void* sub_0000000140ABD9F0(void*, Object_140ABD9F0*, Object_140ABD9F0*);   // 0x0000000140ABD9F0

// 0x0000000140AB67F0
void* sub_0000000140AB67F0(void** pArg1, Object_140ABD9F0* pArg2, Object_140ABD9F0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCE30(&pArg4), ++pArg2)
    {
        Object_140ABD9F0 tLocal1;
        void* pLocal2 = sub_0000000140ABD9F0(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB4D0(sub_0000000140ABCA70(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
