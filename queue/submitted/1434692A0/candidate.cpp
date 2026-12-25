// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434692A0;
struct Object_1434692A0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x83];
    int nAC;                                // 0xAC
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590

// 0x00000001434692A0
void* sub_00000001434692A0(Object_1434692A0* pArg1, void* pArg2, int* pArg3)
{
    if (!pArg3 || sub_0000000143468F30(*pArg3))
        return nullptr;
    if (!pArg1)
    {
        *pArg3 = 1;
        return nullptr;
    }
    void* pLocal1 = sub_000000014349F590(&pArg1->n28, pArg1->nAC, pArg2);
    if (!pLocal1)
        *pArg3 = 17;
    return pLocal1;
}
