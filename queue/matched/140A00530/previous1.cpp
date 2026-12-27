// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A00530;
struct Object_140A00530_1;
struct Object_140A00530_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct Object_140A00530
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
    char _unk0x50[0x8];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    char _unk0x64[0x6];
    unsigned char n6A;                      // 0x6A
};

void sub_0000000140B18C50(void*, int, int, void*, void*, void*, void*);   // 0x0000000140B18C50

// 0x0000000140A00530
int sub_0000000140A00530(Object_140A00530* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n58;
    int nLocal2;
    Object_140A00530_1 tLocal3;
    int nLocal4;
    int nLocal5;
    sub_0000000140B18C50(pArg1->p40, pArg1->n4C, nArg2, &nLocal5, &nLocal4, &nLocal2, &tLocal3);
    pArg1->n58 = nLocal5;
    pArg1->n60 = pArg1->n5C;
    pArg1->n5C = nLocal4 << 8;
    pArg1->n6A = tLocal3.n00;
    return pArg1->n58 != nLocal1 ? 1 : 0;
}
