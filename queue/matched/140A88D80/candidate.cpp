// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A89E60;
struct Object_140A89E60
{
    char _unk0x00[0x168];
};

void* sub_0000000140A89800(void*, void*);   // 0x0000000140A89800
void* sub_0000000140A89B40(void*);   // 0x0000000140A89B40
void* sub_0000000140A89BD0(void*);   // 0x0000000140A89BD0
void* sub_0000000140A89E60(void*, Object_140A89E60*, Object_140A89E60*);   // 0x0000000140A89E60

// 0x0000000140A88D80
void* sub_0000000140A88D80(void** pArg1, Object_140A89E60* pArg2, Object_140A89E60* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140A89BD0(&pArg4), ++pArg2)
    {
        Object_140A89E60 tLocal1;
        void* pLocal2 = sub_0000000140A89E60(&pArg5, &tLocal1, pArg2);
        sub_0000000140A89800(sub_0000000140A89B40(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
