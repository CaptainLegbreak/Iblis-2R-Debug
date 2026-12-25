// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443A73B0;
struct Object_1443A73B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    void* p50;                              // 0x50
    long long n58;                          // 0x58
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    char _unk0x6C[0x1C];
    int n88;                                // 0x88
};

void* sub_00000001442BA510(void*, void*);   // 0x00000001442BA510

// 0x00000001443A73B0
int sub_00000001443A73B0(Object_1443A73B0* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (pArg1)
    {
        int nLocal1 = nArg2 + 15 & 0xFFFFFFF0;
        int nLocal2 = nArg3 + 15 & 0xFFFFFFF0;
        int nLocal3 = nLocal1 + nArg4 * 2 + 31 & 0xFFFFFFE0;
        int nLocal4 = (nLocal2 + nArg4 * 2) * nLocal3;
        int nLocal5 = nLocal1 >> 1;
        int nLocal6 = nLocal2 >> 1;
        int nLocal7 = nLocal3 >> 1;
        int nLocal8 = (nLocal6 + nArg4) * nLocal7;
        int nLocal9 = nLocal4 + nLocal8 * 2;
        if (pArg1->n58 == 0)
        {
            pArg1->n58 = (long long)sub_00000001442BA510((void*)32, (void*)(long long)nLocal9);
            pArg1->n60 = nLocal9;
        }
        if (pArg1->n58 == 0 || pArg1->n60 < nLocal9)
            return -1;
        if (nArg4 & 0x1F)
            return -3;
        pArg1->n08 = nArg2;
        pArg1->n0C = nArg3;
        pArg1->n00 = nLocal1;
        pArg1->n04 = nLocal2;
        pArg1->n10 = nLocal3;
        pArg1->n1C = (nArg2 + 1) / 2;
        pArg1->n20 = (nArg3 + 1) / 2;
        pArg1->n14 = nLocal5;
        pArg1->n18 = nLocal6;
        pArg1->n24 = nLocal7;
        pArg1->n28 = 0;
        pArg1->n2C = 0;
        pArg1->n30 = 0;
        pArg1->n64 = nArg4;
        pArg1->n68 = nLocal9;
        pArg1->n38 = pArg1->n58 + (long long)(nArg4 * nLocal3) + (long long)nArg4;
        pArg1->n40 = pArg1->n58 + (long long)nLocal4 + (long long)(nArg4 / 2 * nLocal7) + (long long)(nArg4 / 2);
        pArg1->n48 = pArg1->n58 + (long long)nLocal4 + (long long)nLocal8 + (long long)(nArg4 / 2 * nLocal7) + (long long)(nArg4 / 2);
        pArg1->p50 = nullptr;
        pArg1->n88 = 0;
        return 0;
    }
    return -2;
}
