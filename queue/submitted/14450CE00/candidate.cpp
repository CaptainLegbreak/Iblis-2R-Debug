// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14450CE00;
struct Object_14450CE00_1;
struct Object_14450CE00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_14450CE00_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x10];
    int n24;                            // 0x24
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};

void sub_000000014450D490(void*, int, void*, int, int, int, int, int, int, int);   // 0x000000014450D490

// 0x000000014450CE00
void sub_000000014450CE00(Object_14450CE00* pArg1, Object_14450CE00_1* pArg2)
{
    int nLocal1 = 16;
    int nLocal2 = 16;
    int nLocal3 = (pArg1->n00 + 16 > (pArg1->n00 + 63 & (-64)) ? pArg1->n00 + 16 : pArg1->n00 + 63 & (-64)) - pArg1->n08;
    int nLocal4 = (pArg1->n04 + 16 > (pArg1->n04 + 63 & (-64)) ? pArg1->n04 + 16 : pArg1->n04 + 63 & (-64)) - pArg1->n0C;
    int nLocal5 = pArg1->n14 != pArg1->n00;
    int nLocal6 = pArg1->n18 != pArg1->n04;
    int nLocal7 = nLocal1 >> nLocal6;
    int nLocal8 = nLocal2 >> nLocal5;
    int nLocal9 = nLocal4 >> nLocal6;
    int nLocal10 = nLocal3 >> nLocal5;
    sub_000000014450D490(pArg1->p38, pArg1->n10, pArg2->p38, pArg2->n10, pArg1->n08, pArg1->n0C, nLocal1, nLocal2, nLocal4, nLocal3);
    sub_000000014450D490(pArg1->p40, pArg1->n24, pArg2->p40, pArg2->n24, pArg1->n1C, pArg1->n20, nLocal7, nLocal8, nLocal9, nLocal10);
    sub_000000014450D490(pArg1->p48, pArg1->n24, pArg2->p48, pArg2->n24, pArg1->n1C, pArg1->n20, nLocal7, nLocal8, nLocal9, nLocal10);
}
