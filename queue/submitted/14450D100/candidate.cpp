// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14450D100;
struct Object_14450D100_1;
struct Object_14450D100_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};
struct Object_14450D100
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    char _unk0x50[0x14];
    int n64;                                // 0x64
};

void sub_000000014450D490(void*, int, void*, int, int, int, int, int, int, int);   // 0x000000014450D490

// 0x000000014450D100
void sub_000000014450D100(Object_14450D100_1* pArg1, Object_14450D100* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg3 != 0 ? 0 : pArg2->n64;
    int nLocal2 = nArg4 != 0 ? 0 : pArg2->n64;
    int nLocal3 = nArg3 + nArg5 != pArg1->n04 ? 0 : pArg2->n64 + pArg2->n04 - pArg1->n04;
    int nLocal4 = nArg4 + nArg6 != pArg1->n00 ? 0 : pArg2->n64 + pArg2->n00 - pArg1->n00;
    int nLocal5 = nArg3 * pArg1->n10 + nArg4;
    int nLocal6 = nArg3 * pArg2->n10 + nArg4;
    int nLocal7 = nLocal1 + 1 >> 1;
    int nLocal8 = nLocal2 + 1 >> 1;
    int nLocal9 = nLocal3 + 1 >> 1;
    int nLocal10 = nLocal4 + 1 >> 1;
    int nLocal11 = (nArg3 * pArg1->n24 >> 1) + (nArg4 >> 1);
    int nLocal12 = (nArg3 * pArg2->n24 >> 1) + (nArg4 >> 1);
    int nLocal13 = nArg5 + 1 >> 1;
    int nLocal14 = nArg6 + 1 >> 1;
    sub_000000014450D490((void*)((long long)nLocal5 + pArg1->n38), pArg1->n10, (void*)((long long)nLocal6 + pArg2->n38), pArg2->n10, nArg6, nArg5, nLocal1, nLocal2, nLocal3, nLocal4);
    sub_000000014450D490((void*)((long long)nLocal11 + pArg1->n40), pArg1->n24, (void*)((long long)nLocal12 + pArg2->n40), pArg2->n24, nLocal14, nLocal13, nLocal7, nLocal8, nLocal9, nLocal10);
    sub_000000014450D490((void*)((long long)nLocal11 + pArg1->n48), pArg1->n24, (void*)((long long)nLocal12 + pArg2->n48), pArg2->n24, nLocal14, nLocal13, nLocal7, nLocal8, nLocal9, nLocal10);
}
