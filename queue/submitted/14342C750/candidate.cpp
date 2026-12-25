// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342C750;
struct Object_14342C750_1;
struct Object_14342C750_1
{
    char _unk0x00[0x18];
    short* p18;                             // 0x18
    short* p20;                             // 0x20
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};
struct Object_14342C750
{
    char _unk0x00[0x2];
};

void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
char sub_000000014342CB80(void*, int, void*);   // 0x000000014342CB80

// 0x000000014342C750
unsigned char sub_000000014342C750(Object_14342C750_1* pArg1, Object_14342C750* pArg2, Object_14342C750* pArg3, void* pArg4)
{
    if (pArg2 == pArg3)
        return 1;
    int nLocal1 = (int)(pArg3 - pArg2);
    if (pArg1->n28 < nLocal1 && !sub_000000014342CB80(pArg1, nLocal1, pArg4))
        return 0;
    sub_0000000143405110(pArg1->p20, pArg2, nLocal1);
    pArg1->p20 = &pArg1->p20[nLocal1];
    pArg1->n28 -= nLocal1;
    pArg1->n2C = 0;
    pArg1->p18 = pArg1->p20;
    return 1;
}
