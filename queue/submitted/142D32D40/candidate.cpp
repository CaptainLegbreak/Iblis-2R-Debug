// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D32D40;
struct Object_142D32D40
{
    char _unk0x00[0x1928];
};

void sub_0000000142D3A540(void*);   // 0x0000000142D3A540
void* sub_0000000142D3AB00(void*, void*);   // 0x0000000142D3AB00
void* sub_0000000142D3C550(void*);   // 0x0000000142D3C550
void* sub_0000000142D3C610(void*);   // 0x0000000142D3C610
void* sub_0000000142D3F5F0(void*, void*);   // 0x0000000142D3F5F0

// 0x0000000142D32D40
void* sub_0000000142D32D40(void** pArg1, Object_142D32D40* pArg2, Object_142D32D40* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142D3C610(&pArg4), ++pArg2)
    {
        void* pLocal1 = sub_0000000142D3F5F0(pArg5, pArg2);
        sub_0000000142D3AB00(sub_0000000142D3C550(&pArg4), &pLocal1);
    }
    *pArg1 = pArg4;
    sub_0000000142D3A540(pArg5);
    return pArg1;
}
