// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068E5A0;
struct Object_14068E5A0_1;
struct Object_14068EC60;
struct Object_14068EFE0;
struct Object_14068F0F0;
struct Object_14068EFE0
{
    int n00;                                // 0x00
    char _unk0x04[0xB];
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0x1448];
    short n1458;                            // 0x1458
};

unsigned char sub_000000014068E5A0(Object_14068E5A0*, int, Object_14068E5A0_1*, int);   // 0x000000014068E5A0
int sub_000000014068EC60(Object_14068EC60*, int, int);   // 0x000000014068EC60
void sub_000000014068EFE0(void*, Object_14068EFE0*);   // 0x000000014068EFE0
void sub_000000014068F0F0(void*, Object_14068F0F0*);   // 0x000000014068F0F0

// 0x000000014068F3B0
int sub_000000014068F3B0(Object_14068E5A0* pArg1, Object_14068EFE0* pArg2, Object_14068E5A0_1* pArg3, int nArg4)
{
    sub_000000014068EFE0(pArg1, pArg2);
    sub_000000014068F0F0(pArg1, (Object_14068F0F0*)pArg2);
    if (sub_000000014068E5A0(pArg1, pArg2->n00, pArg3, nArg4))
    {
        sub_000000014068EC60((Object_14068EC60*)pArg2, pArg2->n00, nArg4);
        pArg2->n00 += nArg4;
        pArg2->n0F = 0;
        return 1;
    }
    if (pArg2->n1458)
        --pArg2->n1458;
    return 0;
}
