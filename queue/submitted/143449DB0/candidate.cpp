// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143449DB0;
struct Object_143449DB0_1;
struct Object_143449DB0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_143449DB0
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    Object_143449DB0_1* p10;                // 0x10
};

char sub_0000000143442450(int);   // 0x0000000143442450
int sub_0000000143447A40(void*, int);   // 0x0000000143447A40

// 0x0000000143449DB0
int sub_0000000143449DB0(Object_143449DB0* pArg1, int nArg2)
{
    if (sub_0000000143442450(*pArg1->p08))
        return 0;
    if (nArg2 <= 0 || nArg2 > 256 || pArg1->p10->n80 < 0)
    {
        sub_0000000143447A40(pArg1, 0x10300);
        return 0;
    }
    int nLocal1 = pArg1->p10->n80;
    pArg1->p10->n80 += nArg2;
    if (pArg1->p10->n80 >= 0xFFFFF0)
        sub_0000000143447A40(pArg1, 0x10314);
    return nLocal1;
}
