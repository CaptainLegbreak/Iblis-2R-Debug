// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140571D70;
struct Object_140571D70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};

void* sub_000000014056FE30(void*, void*, void*);   // 0x000000014056FE30

// 0x0000000140571D70
void* sub_0000000140571D70(Object_140571D70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = -1;
    pArg1->n08 = -1;
    void* pLocal1 = &pArg1->n0C;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    sub_000000014056FE30(pLocal1, &nLocal2, &nLocal3);
    void* pLocal4 = &pArg1->n0E;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    sub_000000014056FE30(pLocal4, &nLocal5, &nLocal6);
    pArg1->n10 = 0;
    pArg1->n11 = 0;
    return pArg1;
}
