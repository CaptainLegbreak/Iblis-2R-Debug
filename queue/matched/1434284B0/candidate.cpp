// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434284B0;
struct Object_1434284B0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
};

char sub_00000001434270C0(int);   // 0x00000001434270C0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x00000001434284B0
void sub_00000001434284B0(Object_1434284B0* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001434270C0(*pArg3))
        return;
    if (nArg2 < 1 || nArg2 > 0xFFFFFFF)
        nArg2 = 8;
    pArg1->p10 = sub_000000014533DA20((void*)((long long)nArg2 << 3));
    if (!pArg1->p10)
    {
        *pArg3 = 7;
        return;
    }
    pArg1->n0C = nArg2;
}
