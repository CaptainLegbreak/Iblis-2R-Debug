// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434126C0;
struct Object_1434126C0_1;
struct Object_1434126C0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    unsigned char n1F;                      // 0x1F
    void* _unk0x20[1];
};
struct Object_1434126C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    int n30;                                // 0x30
};

int sub_000000014340D680(void*, void*);   // 0x000000014340D680
int sub_000000014340FE70(void*, int, void*, void*, void*, void*, void*);   // 0x000000014340FE70
int sub_0000000143413820(void*, void*, void*, int, void*, void*, int, int, void*);   // 0x0000000143413820
int sub_0000000143413B90(void*, void*, int, void*, int, void*);   // 0x0000000143413B90

// 0x00000001434126C0
int sub_00000001434126C0(Object_1434126C0* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    int nLocal1 = pArg1->n30;
    if (sub_000000014340D680(&pArg1->n10, &nLocal1) == 4)
        return sub_0000000143413B90(pArg1, pArg2, nArg3, pArg4, nArg5, pArg6);
    Object_1434126C0_1 tLocal2;
    tLocal2.p00 = nullptr;
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    tLocal2.n10 = 0;
    tLocal2.n14 = 0;
    tLocal2.n18 = 0;
    tLocal2.n1C = 0;
    tLocal2.n1D = 0;
    tLocal2.n1E = 0;
    tLocal2.n1F = 0;
    tLocal2.p00 = pArg4;
    tLocal2.n10 = nArg5;
    return sub_0000000143413820(pArg1, (void*)sub_000000014340FE70, pArg2, nArg3, pArg4, &tLocal2, 0, nArg5, pArg6);
}
