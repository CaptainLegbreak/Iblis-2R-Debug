// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FA430;
struct Object_1404FA430_1;
struct Object_1404FA430_1
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
    void* _unk0x08[1];
};
struct Object_1404FA430
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    short n02;                              // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void sub_0000000140511BF0(int, int, int, unsigned short, void*);   // 0x0000000140511BF0

// 0x00000001404FA430
void sub_00000001404FA430(Object_1404FA430* pArg1)
{
    Object_1404FA430* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n08;
    int nLocal3 = pLocal1->n04;
    short nLocal4 = pLocal1->n02;
    int nLocal5 = pLocal1->n0C;
    int nLocal6 = pLocal1->n10;
    int nLocal7 = pLocal1->n14;
    Object_1404FA430_1 tLocal8;
    tLocal8.n06 = (short)nLocal5;
    tLocal8.n00 = nLocal6;
    tLocal8.n04 = (short)nLocal7;
    sub_0000000140511BF0(nLocal2, nLocal3, pLocal1->n01, nLocal4, &tLocal8);
}
