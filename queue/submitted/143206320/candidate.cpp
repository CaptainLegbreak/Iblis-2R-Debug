// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143206320;
struct Object_143206320_1;
struct Object_143206320_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143206320
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

// 0x0000000143206320
void sub_0000000143206320(Object_143206320_1* pArg1, unsigned char nArg2)
{
    Object_143206320* pLocal1 = (Object_143206320*)(&pArg1->n30);
    int nLocal2;
    int nLocal3;
    if (nArg2)
    {
        pLocal1->n08 &= -64;
        pLocal1->n0C = pLocal1->n0C + 63 & 0xFFFFFFC0;
        nLocal3 = pLocal1->n14 + pLocal1->n00 + 63 & 0xFFFFFFC0;
        nLocal2 = pLocal1->n18 + pLocal1->n04 + 63 & 0xFFFFFFC0;
        pLocal1->n14 &= -64;
        pLocal1->n18 &= -64;
        pLocal1->n00 = nLocal3 - pLocal1->n14;
        pLocal1->n04 = nLocal2 - pLocal1->n18;
    }
    else
    {
        pLocal1->n14 &= -64;
        pLocal1->n18 &= -64;
        nLocal3 = pLocal1->n08 + pLocal1->n00 + 63 & 0xFFFFFFC0;
        nLocal2 = pLocal1->n0C - pLocal1->n04 & 0xFFFFFFC0;
        pLocal1->n08 &= -64;
        pLocal1->n0C = pLocal1->n0C + 63 & 0xFFFFFFC0;
        pLocal1->n00 = nLocal3 - pLocal1->n08;
        pLocal1->n04 = pLocal1->n0C - nLocal2;
    }
    pLocal1->n10 = pLocal1->n10 + 32 & 0xFFFFFFC0;
    pLocal1->n1C = pLocal1->n1C + 32 & 0xFFFFFFC0;
}
