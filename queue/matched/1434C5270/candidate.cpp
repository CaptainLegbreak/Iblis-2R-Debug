// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C5270;
struct Object_1434C5270
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int an14[1];                            // 0x14
};

void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes

// 0x00000001434C5270
unsigned char sub_00000001434C5270(Object_1434C5270* pArg1, void* pArg2)
{
    if (pArg1->n10 > 0)
    {
        int nLocal1 = pArg1->n10 - 1;
        pArg1->n10 = nLocal1;
        sub_0000000143418570(pArg2, (void*)(long long)(pArg1->n08 + pArg1->an14[nLocal1]));
        return 1;
    }
    return 0;
}
