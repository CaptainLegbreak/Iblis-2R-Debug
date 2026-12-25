// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D32F20;
struct Object_142D32F20_1;
struct Object_142D32F20_1
{
    char _unk0x00[0xA0];
};
struct Object_142D32F20
{
    char _unk0x00[0x1928];
};

void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142D3ABC0(void*, void*);   // 0x0000000142D3ABC0
void* sub_0000000142D3C570(void*);   // 0x0000000142D3C570
void* sub_0000000142D3C630(void*);   // 0x0000000142D3C630
void* sub_0000000142D3E960(void*, void*, void*);   // 0x0000000142D3E960

// 0x0000000142D32F20
void* sub_0000000142D32F20(void** pArg1, Object_142D32F20* pArg2, Object_142D32F20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142D3C630(&pArg4), ++pArg2)
    {
        Object_142D32F20_1 tLocal1;
        void* pLocal2 = sub_0000000142D3E960(&pArg5, &tLocal1, pArg2);
        sub_0000000142D3ABC0(sub_0000000142D3C570(&pArg4), pLocal2);
        sub_000000014033A5D0(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
