// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434398C0;
struct Object_1434398C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
int sub_0000000145349820(int, int);   // 0x0000000145349820

// 0x00000001434398C0
void sub_00000001434398C0(Object_1434398C0* pArg1, int nArg2, int* pArg3)
{
    if (nArg2 < 1)
        nArg2 = 8;
    if (pArg1->n10 > 0 && pArg1->n10 < nArg2)
        nArg2 = pArg1->n10;
    if (nArg2 > 0x1FFFFFFF)
        nArg2 = sub_0000000145349820(8, pArg1->n10);
    pArg1->p18 = sub_000000014533DA20((void*)((long long)nArg2 << 2));
    if (!pArg1->p18)
    {
        *pArg3 = 7;
        return;
    }
    pArg1->n0C = nArg2;
}
