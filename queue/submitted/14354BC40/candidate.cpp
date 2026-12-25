// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354BC40;
struct Object_14354BC40_1;
struct Object_14354BC40_1
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_14354BC40
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    char _unk0x40[0x8];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    int n54;                                // 0x54
    char _unk0x58[0x20];
    void* p78;                              // 0x78
};

int sub_000000014354D830(int, int);   // 0x000000014354D830
void* sub_000000014354EA80(void*, unsigned int);   // 0x000000014354EA80

// 0x000000014354BC40
void sub_000000014354BC40(Object_14354BC40_1** pArg1, Object_14354BC40* pArg2)
{
    if (pArg2->p78)
        return;
    unsigned char nLocal1 = sub_000000014354D830(pArg2->n54, 1) == 1 ? true : false;
    unsigned char nLocal2 = sub_000000014354D830(pArg2->n54, 2) == 2 ? true : false;
    unsigned char nLocal3 = !nLocal2 && (nLocal1 || pArg2->n50) ? false : true;
    if (pArg2->n28 == 1 && nLocal3)
    {
        pArg2->p78 = pArg2->p48;
        return;
    }
    pArg2->p78 = sub_000000014354EA80(&(*pArg1)->n890, pArg2->n3C);
}
