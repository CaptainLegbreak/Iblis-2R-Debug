// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C5210;
struct Object_1434C5210
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int an14[1];                            // 0x14
};

void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes

// 0x00000001434C5210
int sub_00000001434C5210(Object_1434C5210* pArg1, void* pArg2)
{
    sub_0000000143418570(pArg2, (void*)(long long)(pArg1->n08 + pArg1->an14[pArg1->n0C]));
    return pArg1->an14[pArg1->n0C];
}
