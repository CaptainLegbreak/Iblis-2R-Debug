// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434519D0;
struct Object_1434519D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

char sub_0000000143439D10(void*, int, void*);   // 0x0000000143439D10

// 0x00000001434519D0
void sub_00000001434519D0(Object_1434519D0* pArg1, int nArg2, void* pArg3)
{
    if (sub_0000000143439D10(pArg1, pArg1->n08 + 1, pArg3))
    {
        pArg1->p18[pArg1->n08] = nArg2;
        ++pArg1->n08;
    }
}
