// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436746D0;
struct Object_1436746D0_1;
struct Object_1436746D0_1
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    char _unk0x6C[0x351];
    unsigned char n3BD;                     // 0x3BD
};
struct Object_1436746D0
{
    char _unk0x00[0xCE0];
    int nCE0;                               // 0xCE0
};

void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0

// 0x00000001436746D0
int sub_00000001436746D0(Object_1436746D0* pArg1, Object_1436746D0_1* pArg2, void* pArg3)
{
    if (pArg1->nCE0 != pArg2->n68)
        return 0;
    if (!pArg2->n3BD)
        return 1;
    sub_0000000143697AF0(pArg2, 1);
    pArg2->n3BD = 0;
    return 1;
}
