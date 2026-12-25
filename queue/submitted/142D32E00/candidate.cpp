// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D32E00;
struct Object_142D32E00_1;
struct Object_142D32E00_1
{
    char _unk0x00[0x60];
};
struct Object_142D32E00
{
    char _unk0x00[0x1928];
};

float sub_0000000142D3A8C0(void*);   // 0x0000000142D3A8C0
void* sub_0000000142D3AB60(void*, void*);   // 0x0000000142D3AB60
void* sub_0000000142D3C560(void*);   // 0x0000000142D3C560
void* sub_0000000142D3C620(void*);   // 0x0000000142D3C620
void* sub_0000000142D3EA90(void*, void*, void*);   // 0x0000000142D3EA90

// 0x0000000142D32E00
void* sub_0000000142D32E00(void** pArg1, Object_142D32E00* pArg2, Object_142D32E00* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142D3C620(&pArg4), ++pArg2)
    {
        Object_142D32E00_1 tLocal1;
        void* pLocal2 = sub_0000000142D3EA90(&pArg5, &tLocal1, pArg2);
        sub_0000000142D3AB60(sub_0000000142D3C560(&pArg4), pLocal2);
        sub_0000000142D3A8C0(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
