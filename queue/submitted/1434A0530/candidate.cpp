// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A0530;
struct Object_1434A0530
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

char sub_000000014349F110(int);   // 0x000000014349F110
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590

// 0x00000001434A0530
void* sub_00000001434A0530(Object_1434A0530* pArg1, void* pArg2, int* pArg3)
{
    if (sub_000000014349F110(*pArg3))
        return nullptr;
    void* pLocal1 = sub_000000014349F590(pArg1->p08, pArg1->n10, pArg2);
    if (!pLocal1)
        *pArg3 = 17;
    return pLocal1;
}
