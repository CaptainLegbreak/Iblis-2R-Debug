// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349F140;
struct Object_14349F140_1;
struct Object_14349F140_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14349F140
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void sub_0000000143471AE0(void*, int);   // 0x0000000143471AE0
int sub_000000014349F1B0(void*, void*, int);   // 0x000000014349F1B0

// 0x000000014349F140
unsigned char sub_000000014349F140(Object_14349F140* pArg1, int nArg2, Object_14349F140_1* pArg3)
{
    if (nArg2 >= 0 && nArg2 < pArg1->n10)
    {
        Object_14349F140_1* pLocal1 = pArg3;
        sub_0000000143471AE0(pLocal1, sub_000000014349F1B0(pArg1, pLocal1->p08, nArg2));
        return 1;
    }
    return 0;
}
